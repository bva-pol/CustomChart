#pragma once

#include "AbstractItem.hpp"

template <typename ItemModelT>
class Item : public AbstractItem
{
public:
    explicit Item (ItemModelT * const model, QGraphicsItem * parent = nullptr)
        : AbstractItem(parent)
        , _model(model) {
        init();
    }
    virtual ~Item () override {}
    virtual QRectF boundingRect () const override;
    virtual void init () override;
    ItemModelT const * model () const { return _model; }
    virtual void paint (QPainter * painter
                       , QStyleOptionGraphicsItem const * option
                       , QWidget * widget = 0) override;
    virtual QPainterPath shape() const override;
    virtual void update () override;

private:
    ItemModelT * const _model;
};
