#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "QDebug"
#include "QPushButton"
void f(){
    qDebug()<<"no\n";
}

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->pushButton->setText("setting"); //将界面上按钮的显示文本更改为“新窗口”
    ui->pushButton_3->setText("start");
    connect()
    qDebug()<<"start";

}

MainWindow::~MainWindow()
{
    delete ui;
}
