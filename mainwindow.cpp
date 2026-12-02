#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include "Numbers.h"
#include <QSignalBlocker>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{

    ui->setupUi(this);

    connect(ui->spinBox, &QSpinBox::valueChanged, this,[this](int value){
        numbers.setMin(value);
        ui->spinBox->setValue(numbers.getMin());
        ui->spinBox_2->setValue(numbers.getMed());
        ui->spinBox_3->setValue(numbers.getMax());
    });

    connect(ui->spinBox_2, &QSpinBox::valueChanged, this,[this](int value){
        numbers.setMed(value);
        ui->spinBox->setValue(numbers.getMin());
        ui->spinBox_2->setValue(numbers.getMed());
        ui->spinBox_3->setValue(numbers.getMax());
    });

    connect(ui->spinBox_3, &QSpinBox::valueChanged, this,[this](int value){
        numbers.setMax(value);
        ui->spinBox->setValue(numbers.getMin());
        ui->spinBox_2->setValue(numbers.getMed());
        ui->spinBox_3->setValue(numbers.getMax());
    });

    ui->spinBox->setValue(numbers.getMin());
    ui->spinBox_2->setValue(numbers.getMed());
    ui->spinBox_3->setValue(numbers.getMax());
}

MainWindow::~MainWindow()
{
    delete ui;
}
