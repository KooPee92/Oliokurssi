#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QString>

// Pääikkunan konstruktori
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // Asetetaan laskurin alkuarvot
    ui->txtResult->setText(QString::number(counter));
    ui->labelInfo->setText(
        QString("Painiketta painettu %1 kertaa").arg(counter));
}

// Pääikkunan destruktori
MainWindow::~MainWindow()
{
    delete ui;
}

// Count-painikkeen toiminto
void MainWindow::on_btnCount_clicked()
{
    // Kasvatetaan laskuria yhdellä
    counter++;

    // Päivitetään LineEdit-kentän arvo
    ui->txtResult->setText(QString::number(counter));

    // Päivitetään Label-teksti
    ui->labelInfo->setText(
        QString("Painiketta painettu %1 kertaa").arg(counter));
}

// Reset-painikkeen toiminto
void MainWindow::on_btnReset_clicked()
{
    // Nollataan laskuri
    counter = 0;

    // Päivitetään LineEdit-kentän arvo
    ui->txtResult->setText(QString::number(counter));

    // Päivitetään Label-teksti
    ui->labelInfo->setText(
        QString("Painiketta painettu %1 kertaa").arg(counter));
}
