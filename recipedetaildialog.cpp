#include "recipedetaildialog.h"
#include "ui_recipedetaildialog.h"

RecipeDetailDialog::RecipeDetailDialog(const Recipe &recipe, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::RecipeDetailDialog)
{
    ui->setupUi(this);

    ui->lblName->setText(recipe.name);
    ui->lblDifficulty->setText(recipe.difficulty);
    ui->txtIngredients->setPlainText(recipe.ingredients.join("\n"));
    ui->txtInstructions->setPlainText(recipe.instructions.join("\n"));
}

RecipeDetailDialog::~RecipeDetailDialog()
{
    delete ui;
}
