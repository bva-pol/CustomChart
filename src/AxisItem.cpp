#include <QPainter>
#include <QRectF>
#include <QLineF>

#include "Item.hpp"
#include "AxisModel.hpp"

#include <QDebug>

template <>
QRectF Item<AxisModel>::boundingRect () const
{
    auto rect = QRectF(_modelPtr->line().p1(), _modelPtr->line().p2()).normalized();
    const auto width = qAbs(15.0/_viewTransform.m11());
    const auto height = qAbs(15.0/_viewTransform.m22());
    rect.adjust(-width, -height, width*2, height*2);
    return rect;
}

template <>
void Item<AxisModel>::init ()
{
    setPos(QPointF(0.0, 0.0));
    setZValue(1.0);
}

template <>
void Item<AxisModel>::paint (QPainter * painter
                            , QStyleOptionGraphicsItem const * option
                            , QWidget * widget)
{
    painter->save();
    auto pen = painter->pen();
    pen.setWidth(2);
    pen.setCosmetic(true);
    painter->setPen(pen);
    auto line = QLineF((_modelPtr->line().p1()), (_modelPtr->line().p2()));
    painter->drawLine(line);
    pen.setStyle(Qt::SolidLine);
    pen.setWidth(5);
    pen.setCosmetic(true);
    painter->setPen(pen);
    int count = 0;
    for (auto const & point : _modelPtr->points())
    {
        const auto pointLine = point.first;
        painter->drawLine(pointLine);
        painter->save();
        const auto painterTransform = painter->transform();
        painter->resetTransform();
        painter->drawText(painterTransform.map(pointLine.p2()), point.second);
        painter->restore();
        count++;
    }
    // pen.setStyle(Qt::DotLine);
    // painter->setPen(pen);
    // painter->drawRect(boundingRect());
    painter->restore();
}

template <>
QPainterPath Item<AxisModel>::shape() const
{
    return QAbstractGraphicsShapeItem::shape();
}

template <>
void Item<AxisModel>::customUpdate ()
{
    QLineF baseLine;
    const auto buferVisibleRect = _visibleRect;
    switch (_modelPtr->alignment())
    {
    case Qt::AlignLeft:
        baseLine = QLineF(buferVisibleRect.topLeft(), buferVisibleRect.bottomLeft());
        break;
    case Qt::AlignBottom:
                baseLine = QLineF(buferVisibleRect.topLeft(), buferVisibleRect.topRight());
        break;
    case Qt::AlignRight:
        baseLine = QLineF(buferVisibleRect.topRight(), buferVisibleRect.bottomRight());
        break;
    case Qt::AlignTop:
        baseLine = QLineF(buferVisibleRect.bottomLeft(), buferVisibleRect.bottomRight());
        break;
    default: break;
    }
    _modelPtr->setLine(baseLine);
    auto sectionLength = baseLine.length()/10.0;
    PointsVector points;
    const auto widthScaleKoef = qAbs(5.0/_viewTransform.m11());
    const auto heightScaleKoef = qAbs(5.0/_viewTransform.m22());
    for (int i = 0; i < 10; i++)
    {
        auto point1 = QPointF{baseLine.p1()};
        auto point2 = QPointF{baseLine.p1()};
        QString label;
        switch (_modelPtr->alignment())
        {
        case Qt::AlignLeft:
        case Qt::AlignRight:
        {
            const auto value = baseLine.p1().y() + i*sectionLength;
            point1 = QPointF{baseLine.p1().x(), value};
            point2 = QPointF{point1 + QPointF{widthScaleKoef, 0.0}};
            label = QString::number(value);
        }
            break;
        case Qt::AlignBottom:
        case Qt::AlignTop:
        {
            const auto value = baseLine.p1().x() + i*sectionLength;
            point1 = QPointF{value, baseLine.p1().y()};
            point2 = QPointF{point1 + QPointF{0.0, heightScaleKoef}};
            label = QString::number(value);
        }
            break;
        default: break;
        }
        points.append(qMakePair(QLineF{point1, point2}, label));
    }
    _modelPtr->setPoints(points);
    _modelPtr->update();
    QGraphicsItem::update();
}
