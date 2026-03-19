#pragma once

#include <QGraphicsScene>

class ChartScene : public QGraphicsScene
{
    Q_OBJECT
public:
    explicit ChartScene (QRectF const & sceneRect, QObject * parent = nullptr);
    virtual ~ChartScene () override;

    Q_SLOT void slotChangeVisibleSceneRect (QRectF const & visibleRect);

protected:
    virtual void drawForeground (QPainter * painter, QRectF const & rect) override;

private:
    QRectF  _visibleRect;
};
