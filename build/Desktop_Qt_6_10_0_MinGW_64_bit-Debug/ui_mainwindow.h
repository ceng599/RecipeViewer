/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout;
    QTableWidget *tableRecipes;
    QHBoxLayout *horizontalLayout;
    QPushButton *btnFetch;
    QPushButton *btnSave;
    QPushButton *btnLoad;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        gridLayout = new QGridLayout(centralwidget);
        gridLayout->setObjectName("gridLayout");
        tableRecipes = new QTableWidget(centralwidget);
        if (tableRecipes->columnCount() < 3)
            tableRecipes->setColumnCount(3);
        tableRecipes->setObjectName("tableRecipes");
        QFont font;
        font.setPointSize(12);
        tableRecipes->setFont(font);
        tableRecipes->setEditTriggers(QAbstractItemView::EditTrigger::NoEditTriggers);
        tableRecipes->setSelectionMode(QAbstractItemView::SelectionMode::SingleSelection);
        tableRecipes->setSelectionBehavior(QAbstractItemView::SelectionBehavior::SelectColumns);
        tableRecipes->setColumnCount(3);
        tableRecipes->horizontalHeader()->setMinimumSectionSize(300);
        tableRecipes->horizontalHeader()->setDefaultSectionSize(300);
        tableRecipes->horizontalHeader()->setStretchLastSection(true);

        gridLayout->addWidget(tableRecipes, 0, 0, 1, 1);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        btnFetch = new QPushButton(centralwidget);
        btnFetch->setObjectName("btnFetch");

        horizontalLayout->addWidget(btnFetch);

        btnSave = new QPushButton(centralwidget);
        btnSave->setObjectName("btnSave");

        horizontalLayout->addWidget(btnSave);

        btnLoad = new QPushButton(centralwidget);
        btnLoad->setObjectName("btnLoad");

        horizontalLayout->addWidget(btnLoad);


        gridLayout->addLayout(horizontalLayout, 1, 0, 1, 1);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 26));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        btnFetch->setText(QCoreApplication::translate("MainWindow", "Fetch Recipe", nullptr));
        btnSave->setText(QCoreApplication::translate("MainWindow", "Save Recipe", nullptr));
        btnLoad->setText(QCoreApplication::translate("MainWindow", "Load Saved Recipes", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
