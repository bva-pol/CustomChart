#pragma once

#include <QGraphicsView>

class ChartView : public QGraphicsView
{
    Q_OBJECT
public:
    explicit ChartView (QWidget * parent = nullptr);
    Q_SIGNAL void sigChangeVisibleSceneRect (QRectF const & visibleRect
                                            , QTransform const & transform = QTransform());

protected:
    virtual void mouseDoubleClickEvent (QMouseEvent * event) override;
    virtual void mouseMoveEvent (QMouseEvent * event) override;
    virtual void resizeEvent (QResizeEvent * event) override;
    virtual void showEvent (QShowEvent * event) override;
    virtual void wheelEvent (QWheelEvent * event) override;

private:
    QRectF getSceneRect () const;
    void optimizeVisibleSceneRect ();
};
