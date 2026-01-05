#ifndef RECIPEDETAILDIALOG_H
#define RECIPEDETAILDIALOG_H

#include <QDialog>
#include "mainwindow.h"

namespace Ui {
class RecipeDetailDialog;
}

class RecipeDetailDialog : public QDialog
{
    Q_OBJECT

public:
    explicit RecipeDetailDialog(const Recipe &recipe, QWidget *parent = nullptr);
    ~RecipeDetailDialog();

private:
    Ui::RecipeDetailDialog *ui;
};

#endif
