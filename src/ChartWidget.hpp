#pragma once

#include <QWidget>

class ChartScene;
class ChartView;

class ChartWidget : public QWidget
{
    Q_OBJECT

public:
    explicit ChartWidget (QWidget *parent = nullptr);
    ~ChartWidget ();

private:
    ChartView      * _view;
    ChartScene     * _scene;
};
