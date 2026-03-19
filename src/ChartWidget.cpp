#include <QVBoxLayout>

#include "ChartWidget.hpp"
#include "ChartScene.hpp"

constexpr QRectF DefaultSceneRect = QRectF{-50.0, -50.0, 100.0, 100.0};

ChartWidget::ChartWidget (QWidget *parent)
    : QWidget{parent}
    , _scene{new ChartScene{DefaultSceneRect, this}}
{
    ui.setupUi(this);
    ui.graphicsView->setScene(_scene);
    connect(ui.graphicsView, &ChartView::sigChangeVisibleSceneRect, _scene, &ChartScene::slotChangeVisibleSceneRect);
}

ChartWidget::~ChartWidget ()
{

}

