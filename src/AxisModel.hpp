#pragma once

#include <QPair>
#include <QString>
#include <QFont>
#include <QColor>
#include <QLineF>

using PointsVector = QVector<QPair<QLineF, QString>>;

class AxisModel
{
public:
    explicit AxisModel (Qt::Alignment align);
    Qt::Alignment alignment () const;
    QColor const & axisColor () const;
    QString const & label () const;
    QColor const & labelColor () const;
    QFont const & labelFont () const;
    QLineF const & line () const;
    Qt::Orientation labelOrientation () const;
    qreal max () const;
    qreal min () const;
    PointsVector const & points () const;
    QPair<qreal, qreal> range () const;
    void setAlgnment (Qt::Alignment align);
    void setAxisColor (QColor const & axisColor);
    void setLabel (QString const & labelString);
    void setLabelColor (QColor const & labelColor);
    void setLabelFont (QFont const & labelFont);
    void setLabelOrientation (Qt::Orientation orientation);
    void setLine (QLineF const & line);
    void setMax (qreal max);
    void setMin (qreal min);
    void setPoints (PointsVector const & points);
    void setRange (qreal min, qreal max);
    void update ();
private:
    Qt::Alignment       _alignment;
    QColor              _axisColor;
    QString             _label;
    QColor              _labelColor;
    QFont               _labelFont;
    Qt::Orientation     _labelOrientation;
    QPair<qreal, qreal> _range;
    QLineF              _line;
    PointsVector        _points;
};
