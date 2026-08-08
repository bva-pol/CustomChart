#include <QPainter>

#include "ChartScene.hpp"
#include "AxisModel.hpp"
#include "Item.hpp"

#include <QDebug>


ChartScene::ChartScene (QRectF const & sceneRect, QObject * parent)
    : QGraphicsScene{parent}
    , _visibleRect{sceneRect}
{
    setSceneRect(sceneRect);
}

ChartScene::~ChartScene ()
{

}

void ChartScene::insertAxis (AxisItem * const axisItem)
{
    _axis.insert(std::unique_ptr<AxisItem>{axisItem});
}

void ChartScene::slotChangeVisibleSceneRect (QRectF const & visibleRect, QTransform const & transform)
{
    _visibleRect = visibleRect.normalized();
    for (auto & axisItem : _axis)
    {
        axisItem->setVisibleSceneRect(visibleRect);
        axisItem->setTransform(transform);
        axisItem->customUpdate();
    }
}

void ChartScene::drawBackground (QPainter * painter, QRectF const & rect)
{
    painter->fillRect (sceneRect(), Qt::gray);
    QGraphicsScene::drawBackground(painter, rect);
}

void ChartScene::drawForeground (QPainter * painter, QRectF const & rect)
{
    for (auto & axisItem : _axis)
    {
        axisItem->paint(painter);
    }
    QGraphicsScene::drawForeground(painter, rect);
}
