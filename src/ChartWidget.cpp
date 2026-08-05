#include <QVBoxLayout>

#include "ChartWidget.hpp"
#include "ChartView.hpp"
#include "ChartScene.hpp"

constexpr QRectF DefaultSceneRect = QRectF{-50.0, -50.0, 100.0, 100.0};

ChartWidget::ChartWidget (QWidget *parent)
    : QWidget{parent}
    , _view{new ChartView{this}}
    , _scene{new ChartScene{DefaultSceneRect, this}}
{
    auto * vboxLayout = new QVBoxLayout(this);
    _view->setScene(_scene);
    vboxLayout->addWidget(_view);
    setLayout(vboxLayout);
    connect(_view, &ChartView::sigChangeVisibleSceneRect, _scene, &ChartScene::slotChangeVisibleSceneRect);
}

ChartWidget::~ChartWidget ()
{

}

