/********************************************************************************
** Form generated from reading UI file 'recipedetaildialog.ui'
**
** Created by: Qt User Interface Compiler version 6.10.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_RECIPEDETAILDIALOG_H
#define UI_RECIPEDETAILDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_RecipeDetailDialog
{
public:
    QGridLayout *gridLayout;
    QLabel *lblName;
    QLabel *lblDifficulty;
    QTextEdit *txtIngredients;
    QTextEdit *txtInstructions;

    void setupUi(QWidget *RecipeDetailDialog)
    {
        if (RecipeDetailDialog->objectName().isEmpty())
            RecipeDetailDialog->setObjectName("RecipeDetailDialog");
        RecipeDetailDialog->resize(400, 300);
        gridLayout = new QGridLayout(RecipeDetailDialog);
        gridLayout->setObjectName("gridLayout");
        lblName = new QLabel(RecipeDetailDialog);
        lblName->setObjectName("lblName");

        gridLayout->addWidget(lblName, 0, 0, 1, 1);

        lblDifficulty = new QLabel(RecipeDetailDialog);
        lblDifficulty->setObjectName("lblDifficulty");

        gridLayout->addWidget(lblDifficulty, 0, 1, 1, 1);

        txtIngredients = new QTextEdit(RecipeDetailDialog);
        txtIngredients->setObjectName("txtIngredients");

        gridLayout->addWidget(txtIngredients, 1, 0, 1, 1);

        txtInstructions = new QTextEdit(RecipeDetailDialog);
        txtInstructions->setObjectName("txtInstructions");

        gridLayout->addWidget(txtInstructions, 1, 1, 1, 1);


        retranslateUi(RecipeDetailDialog);

        QMetaObject::connectSlotsByName(RecipeDetailDialog);
    } // setupUi

    void retranslateUi(QWidget *RecipeDetailDialog)
    {
        RecipeDetailDialog->setWindowTitle(QCoreApplication::translate("RecipeDetailDialog", "Form", nullptr));
        lblName->setText(QCoreApplication::translate("RecipeDetailDialog", "TextLabel", nullptr));
        lblDifficulty->setText(QCoreApplication::translate("RecipeDetailDialog", "TextLabel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class RecipeDetailDialog: public Ui_RecipeDetailDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_RECIPEDETAILDIALOG_H
