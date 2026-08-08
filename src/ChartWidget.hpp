#pragma once

#include "ui_ChartWidget.h"

#include <QWidget>

class AxisModel;
class ChartScene;

using AxisModelPtr = std::shared_ptr<AxisModel>;

class ChartWidget : public QWidget
{
    Q_OBJECT

public:
    explicit ChartWidget (QWidget *parent = nullptr);
    virtual ~ChartWidget () override;

private:
    Ui::ChartWidget  ui;
    ChartScene     * _scene;
    AxisModelPtr     _xAxis;
    AxisModelPtr     _yAxis;
    AxisModelPtr     _xAxis1;
    AxisModelPtr     _yAxis1;
};
