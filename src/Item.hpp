#pragma once

#include "AbstractItem.hpp"

#include <QDebug>

template <typename ItemModelT>
class Item : public AbstractItem
{
public:
    explicit Item (std::shared_ptr<ItemModelT> const & modelPtr, QGraphicsItem * parentGrItem = nullptr)
        : AbstractItem{parentGrItem}
        , _modelPtr{modelPtr} {
        init();
        qDebug() << _modelPtr.use_count();
    }
    virtual ~Item () override {}
    virtual QRectF boundingRect () const override;
    virtual void init () override;
    std::shared_ptr<ItemModelT> const & model () const { return _modelPtr; }
    virtual void paint (QPainter * painter
                       , QStyleOptionGraphicsItem const * option = nullptr
                       , QWidget * widget = nullptr) override;
    virtual QPainterPath shape() const override;
    virtual void customUpdate () override;

private:
    std::shared_ptr<ItemModelT> _modelPtr;
};

// using AxisItem = Item<AxisModel>;
