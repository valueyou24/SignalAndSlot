#include "mywidget.h"
#include "ui_mywidget.h"

MyWidget::MyWidget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::MyWidget)
{
    ui->setupUi(this);

    connect(ui->btnMax,&QPushButton::clicked,this, &QWidget::showMaximized);
    connect(ui->btnMin,&QPushButton::clicked,this, &QWidget::showMinimized);
    connect(ui->btnClose,&QPushButton::clicked,this, &QWidget::close);
    connect(ui->btnNormal,&QPushButton::clicked,this, &QWidget::showNormal);
}

MyWidget::~MyWidget()
{
    delete ui;
}
