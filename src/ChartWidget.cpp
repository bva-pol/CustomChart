#include <QVBoxLayout>

#include "ChartWidget.hpp"
#include "ChartView.hpp"
#include "ChartScene.hpp"
#include "AxisModel.hpp"
#include "Item.hpp"

constexpr QRectF DefaultSceneRect = QRectF{-50.0, -50.0, 100.0, 100.0};

ChartWidget::ChartWidget (QWidget *parent)
    : QWidget{parent}
    , _view{new ChartView{this}}
    , _scene{new ChartScene{DefaultSceneRect, this}}
    , _xAxis{new AxisModel(Qt::AlignBottom)}
    , _yAxis{new AxisModel(Qt::AlignLeft)}
    , _xAxis1{new AxisModel(Qt::AlignTop)}
    , _yAxis1{new AxisModel(Qt::AlignRight)}
{
    auto * vboxLayout = new QVBoxLayout(this);
    _view->setScene(_scene);
    vboxLayout->addWidget(_view);
    setLayout(vboxLayout);

    _scene->insertAxis(new Item<AxisModel>(_xAxis));
    _scene->insertAxis(new Item<AxisModel>(_yAxis));
    // _scene->insertAxis(new Item<AxisModel>(_xAxis1));
    // _scene->insertAxis(new Item<AxisModel>(_yAxis1));

    connect(_view, &ChartView::sigChangeVisibleSceneRect, _scene, &ChartScene::slotChangeVisibleSceneRect);
}

ChartWidget::~ChartWidget ()
{

}

