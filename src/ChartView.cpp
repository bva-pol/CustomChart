#include "ChartView.hpp"

#include <QMouseEvent>
#include <QWheelEvent>

#include <QDebug>

ChartView::ChartView (QWidget * parent)
    : QGraphicsView{parent}
{
    scale(1.0, -1.0);   // y axis inverted
    setMouseTracking(true);
    setInteractive(true);
}

QRectF ChartView::getSceneRect () const
{
    const auto rect = geometry().adjusted(20.0, 20.0, -40.0, -40.0).normalized();
    const auto topLeft = mapToScene(rect.topLeft());
    const auto bottomRight = mapToScene(rect.bottomRight());
    return QRectF{topLeft, bottomRight}.normalized();
}

void ChartView::mouseMoveEvent (QMouseEvent * event)
{
    if (Qt::LeftButton & event->buttons())
        emit sigChangeVisibleSceneRect(getSceneRect(), transform());
    QGraphicsView::mouseMoveEvent(event);
}

void ChartView::mouseDoubleClickEvent (QMouseEvent * event)
{
    optimizeVisibleSceneRect();
    QGraphicsView::mouseDoubleClickEvent(event);
}

void ChartView::optimizeVisibleSceneRect ()
{
    const auto visibleSceneRect = getSceneRect();
    const auto xScale = (visibleSceneRect.width()-(visibleSceneRect.width()*0.1))/sceneRect().width();
    const auto yScale = (visibleSceneRect.height()-(visibleSceneRect.height()*0.1))/sceneRect().height();
    scale(xScale, yScale);
    emit sigChangeVisibleSceneRect(getSceneRect(), transform());
}

void ChartView::resizeEvent (QResizeEvent * event)
{
    QGraphicsView::resizeEvent(event);
    emit sigChangeVisibleSceneRect(getSceneRect(), transform());
}

void ChartView::showEvent (QShowEvent * event)
{
    emit sigChangeVisibleSceneRect(getSceneRect(), transform());
    QGraphicsView::showEvent(event);
}

void ChartView::wheelEvent (QWheelEvent * event)
{
    const auto sign = event->delta() > 0 ? 1.5 : 0.75;
    scale(sign, sign);
    emit sigChangeVisibleSceneRect(getSceneRect(), transform());
}
