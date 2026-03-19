#include "Item.hpp"
#include "AxisModel.hpp"


template <>
void Item<AxisModel>::update ()
{

}

template <>
QRectF Item<AxisModel>::boundingRect () const
{
    return QRectF(-25.0, -25.0, 50.0, 50.0);
}

template <>
QPainterPath Item<AxisModel>::shape() const
{
    return QAbstractGraphicsShapeItem::shape();
}

template <>
void Item<AxisModel>::paint (QPainter * painter
                                 , QStyleOptionGraphicsItem const* /*option*/
                                 , QWidget* /*widget*/)
{

}
