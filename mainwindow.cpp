#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "recipedetaildialog.h"

#include <QDebug>
#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonArray>
#include <QNetworkRequest>
#include <QUrl>
#include <QSqlQuery>
#include <QSqlError>
#include <algorithm>
#include <random>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    networkManager = new QNetworkAccessManager(this);
    connect(networkManager, &QNetworkAccessManager::finished,
            this, &MainWindow::onNetworkReply);
    connect(ui->btnFetch, &QPushButton::clicked,
            this, &MainWindow::fetchRecipes);
    connect(ui->btnSave, &QPushButton::clicked,
            this, &MainWindow::saveRecipe);
    connect(ui->btnLoad, &QPushButton::clicked,
            this, &MainWindow::loadRecipes);
    connect(ui->tableRecipes, &QTableWidget::cellDoubleClicked,
            this, &MainWindow::onTableDoubleClicked);

    ui -> tableRecipes->setColumnCount(2);
    ui -> tableRecipes->setHorizontalHeaderLabels(
        QStringList() << "Recipe name" << "Difficulty");
    ui -> tableRecipes->horizontalHeader()->setStretchLastSection(true);
    ui -> tableRecipes->setSelectionBehavior(QAbstractItemView::SelectRows);
    ui -> tableRecipes->setEditTriggers(QAbstractItemView::NoEditTriggers);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::onNetworkReply(QNetworkReply *reply)
{
    if (reply->error() != QNetworkReply::NoError) {
        qDebug() << "Network Error :" << reply->errorString();
        reply->deleteLater();
        return;
    }

    QByteArray data = reply->readAll();
    qDebug() << "Parsing JSON";

    QJsonDocument doc = QJsonDocument::fromJson(data);
    QJsonObject root = doc.object();
    QJsonArray arr = root["recipes"].toArray();

    recipes.clear();

    for (const QJsonValue &val : arr) {
        QJsonObject obj = val.toObject();

        Recipe r;
        r.id = obj["id"].toInt();
        r.name = obj["name"].toString();
        r.difficulty = obj["difficulty"].toString();
        QJsonArray ingArr = obj["ingredients"].toArray();
        for (const QJsonValue &i : ingArr)
            r.ingredients.append(i.toString());

        QJsonArray instArr = obj["instructions"].toArray();
        for (const QJsonValue &i : instArr)
            r.instructions.append(i.toString());
        recipes.append(r);
    }

    qDebug() << "Data Received, size :" << data.size();
    std::shuffle(recipes.begin(), recipes.end(), std::mt19937(std::random_device()()));
    populateTable();
    reply->deleteLater();
}

void MainWindow::populateTable(){
    ui -> tableRecipes-> setRowCount(recipes.size());

    for(int row = 0; row < recipes.size(); ++row){
        ui -> tableRecipes->setItem(
            row, 0,
            new QTableWidgetItem(recipes[row].name)
            );

        ui -> tableRecipes -> setItem(
            row, 1,
            new QTableWidgetItem(recipes[row].difficulty)
            );
    }
}

void MainWindow::onTableDoubleClicked(int row, int)
{
    if (row < 0 || row >= recipes.size())
        return;

    Recipe r = recipes[row];
    RecipeDetailDialog dlg(r, this);
    dlg.exec();
}

void MainWindow::fetchRecipes()
{
    qDebug() << "fetch clicked";

    QUrl url("https://dummyjson.com/recipes");
    QNetworkRequest request(url);
    request.setAttribute(QNetworkRequest::Http2AllowedAttribute, false);

    networkManager->get(request);
    qDebug() << "Fetching recipes";
}

void MainWindow::saveRecipe() {
    int row = ui->tableRecipes->currentRow();
    if (row < 0 || row >= recipes.size()) return;

    // Get the full recipe object from your internal list
    const Recipe &r = recipes[row];

    QSqlQuery query;
    // Removed the trailing comma from your original code and added new columns
    query.prepare(
        "INSERT INTO recipes (name, difficulty, ingredients, instructions) "
        "VALUES (:name, :difficulty, :ingredients, :instructions)"
        );
    query.bindValue(":name", r.name);
    query.bindValue(":difficulty", r.difficulty);
    // Join lists into a single string separated by newlines
    query.bindValue(":ingredients", r.ingredients.join("\n"));
    query.bindValue(":instructions", r.instructions.join("\n"));

    if (!query.exec()) {
        qDebug() << "Insert failed:" << query.lastError().text();
    }
}

void MainWindow::loadRecipes() {
    // Select all columns
    QSqlQuery query("SELECT name, difficulty, ingredients, instructions FROM recipes");

    recipes.clear();
    while (query.next()) {
        Recipe r;
        r.name = query.value(0).toString();
        r.difficulty = query.value(1).toString();
        // Convert the long string back into a list for the UI
        r.ingredients = query.value(2).toString().split("\n", Qt::SkipEmptyParts);
        r.instructions = query.value(3).toString().split("\n", Qt::SkipEmptyParts);
        recipes.append(r);
    }
    populateTable();
}
