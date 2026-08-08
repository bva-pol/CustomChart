#pragma once

#include <QGraphicsScene>
#include <set>

class AxisModel;
template<typename ItemModelT>
class Item;
using AxisItem = Item<AxisModel>;


class ChartScene : public QGraphicsScene
{
    Q_OBJECT
public:
    explicit ChartScene (QRectF const & sceneRect, QObject * parent = nullptr);
    virtual ~ChartScene () override;
    void insertAxis (AxisItem * const axisItem);

    Q_SLOT void slotChangeVisibleSceneRect (QRectF const & visibleRect, QTransform const & transform);

protected:
    virtual void drawBackground (QPainter * painter, QRectF const & rect) override;
    virtual void drawForeground (QPainter * painter, QRectF const & rect) override;

private:
    QRectF  _visibleRect;
    std::set<std::unique_ptr<AxisItem>>  _axis;
};
