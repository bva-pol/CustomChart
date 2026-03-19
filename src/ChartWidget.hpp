#pragma once

#include "ui_ChartWidget.h"

#include <QWidget>

class ChartScene;

class ChartWidget : public QWidget
{
    Q_OBJECT

public:
    explicit ChartWidget (QWidget *parent = nullptr);
    ~ChartWidget ();

private:
    Ui::ChartWidget  ui;
    ChartScene     * _scene;
};
