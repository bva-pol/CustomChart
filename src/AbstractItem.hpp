#pragma once

#include <QAbstractGraphicsShapeItem>

class AbstractItem : public QAbstractGraphicsShapeItem
{
public:
    explicit AbstractItem (QGraphicsItem * parentGrItem = nullptr)
        : QAbstractGraphicsShapeItem{parentGrItem}
    {}
    virtual ~AbstractItem () {}
    virtual QRectF boundingRect () const = 0;
    virtual QPainterPath shape() const = 0;
    virtual void paint (QPainter * painter
                       , QStyleOptionGraphicsItem const * option
                       , QWidget * widget = nullptr) = 0;
    virtual void init () = 0;
    virtual void customUpdate () = 0;
    void setVisibleSceneRect (QRectF const & visibleRect) {
        _visibleRect = visibleRect;
    }
    void setTransform (QTransform const & transform) {
        _viewTransform = transform;
    }

protected:
    QRectF      _visibleRect;
    QTransform  _viewTransform;
};
