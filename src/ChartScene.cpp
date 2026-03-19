#include <QPainter>

#include "ChartScene.hpp"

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

void ChartScene::slotChangeVisibleSceneRect (QRectF const & visibleRect)
{
    _visibleRect = visibleRect;
    qDebug() << _visibleRect;
}

void ChartScene::drawForeground (QPainter * painter, QRectF const & rect)
{
    painter->fillRect (sceneRect(), Qt::gray);
    QGraphicsScene::drawForeground(painter, rect);
}
