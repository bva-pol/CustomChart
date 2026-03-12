#pragma once

#include "ui_ChartWidget.h"

#include <QWidget>

class ChartWidget : public QWidget
{
    Q_OBJECT

public:
    ChartWidget (QWidget *parent = nullptr);
    ~ChartWidget ();

private:
    Ui::ChartWidget ui;
};
