#include "database.h"

#include <QSqlDatabase>
#include <QSqlQuery>
#include <QDebug>

bool Database::init() {
    QSqlDatabase db = QSqlDatabase::addDatabase("QSQLITE");
    db.setDatabaseName("recipes.db");

    if (!db.open()) {
        qDebug() << "FAILED TO OPEN DATABASE";
        return false;
    }

    QSqlQuery query;
    query.exec(
        "CREATE TABLE IF NOT EXISTS recipes ("
        "id INTEGER PRIMARY KEY AUTOINCREMENT,"
        "name TEXT,"
        "difficulty TEXT,"
        "ingredients TEXT,"
        "instructions TEXT)"
        );
    qDebug() << "Database ready";
    return true;
}
