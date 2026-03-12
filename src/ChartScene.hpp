#pragma once

#include <QGraphicsScene>

class ChartScene : public QGraphicsScene
{
public:
    explicit ChartScene (QObject * parent = nullptr);
    ~ChartScene ();

protected:
    virtual void drawForeground (QPainter *painter, const QRectF &rect) override;

private:

};
