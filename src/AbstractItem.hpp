#pragma once

#include <QAbstractGraphicsShapeItem>

class AbstractItem : public QAbstractGraphicsShapeItem
{
public:
    AbstractItem (QGraphicsItem * parent): QAbstractGraphicsShapeItem(parent) {}
    virtual ~AbstractItem () {}
    virtual QRectF boundingRect () const = 0;
    virtual QPainterPath shape() const = 0;
    virtual void paint (QPainter * painter
                       , QStyleOptionGraphicsItem const * option
                       , QWidget * widget = 0) = 0;
    virtual void init () = 0;
    virtual void update () = 0;
};
