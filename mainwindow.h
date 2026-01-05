#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QNetworkAccessManager>
#include <QNetworkReply>
#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonArray>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

struct Recipe {
    int id;
    QString name;
    QString difficulty;
    QStringList ingredients;
    QStringList instructions;
};

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void fetchRecipes();
    void saveRecipe();
    void loadRecipes();
    void onNetworkReply(QNetworkReply *reply);
    void populateTable();
    void onTableDoubleClicked(int row, int column);

private:
    Ui::MainWindow *ui;
    QNetworkAccessManager *networkManager;
    QList<Recipe> recipes;
};
#endif // MAINWINDOW_H
