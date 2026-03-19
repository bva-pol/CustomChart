#pragma once

#include <QGraphicsView>

class ChartView : public QGraphicsView
{
    Q_OBJECT
public:
    explicit ChartView (QWidget * parent = nullptr);
    Q_SIGNAL void sigChangeVisibleSceneRect (QRectF const & visibleRect);

protected:
    virtual void resizeEvent (QResizeEvent * event) override;
    virtual void mouseMoveEvent (QMouseEvent * event) override;


private:
    QRectF getSceneRect () const;
};
