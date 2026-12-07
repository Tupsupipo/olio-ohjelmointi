#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    counter = 0;
    connect(ui->btnCount, &QPushButton::clicked, this, &MainWindow::btnCountSlot);
    connect(ui->btnReset, &QPushButton::clicked, this, &MainWindow::btnResetSlot);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::btnCountSlot()
{
    counter ++;
    // updateCount();                       // Kokeilua. Onko oikeaoppinen tapa olio-ohjelmoinnissa?
    QString s = QString::number(counter);
    ui->txtResult->setText(s);
    ui->labelInfo->setText("Painiketta Count painettu " + s + " kertaa");
}


void MainWindow::btnResetSlot()
{
    counter = 0;
    // updateCount();                       // Kokeilua. Onko oikeaoppinen tapa olio-ohjelmoinnissa?
    QString s = QString::number(counter);
    ui->txtResult->setText(s);
    ui->labelInfo->setText("Painiketta Count painettu " + s + " kertaa");
}

// Kokeilua. Onko oikeaoppinen tapa olio-ohjelmoinnissa?
// void MainWindow::updateCount(){
//     QString s = QString::number(counter);
//     ui->txtResult->setText(s);
//     ui->labelInfo->setText("Painiketta Count painettu " + s + " kertaa");
// }
