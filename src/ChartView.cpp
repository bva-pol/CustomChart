#include "ChartView.hpp"

#include <QMouseEvent>
#include <QDebug>

ChartView::ChartView (QWidget * parent)
    : QGraphicsView{parent}
{
    scale(1.0, -1.0);   // y axis inverted
    setMouseTracking(true);
}

QRectF ChartView::getSceneRect () const
{
    auto topLeft = mapToScene(geometry().topLeft());
    auto bottomRight = mapToScene(geometry().bottomRight());
    return QRectF{topLeft, bottomRight}.normalized();
}

void ChartView::mouseMoveEvent (QMouseEvent * event)
{
    qDebug() << Q_FUNC_INFO << mapToScene(event->pos());
}

void ChartView::resizeEvent (QResizeEvent * event)
{
    Q_UNUSED(event);
    emit sigChangeVisibleSceneRect(getSceneRect());
}
