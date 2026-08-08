#include "AxisModel.hpp"
#include <QDebug>

AxisModel::AxisModel (Qt::Alignment align)
    : _alignment{align}
    , _axisColor{Qt::black}
    , _label{QString()}
    , _labelColor{Qt::black}
    , _labelFont{QFont{}}
    , _labelOrientation{Qt::Vertical}
    , _range{-10.0, 10.0}
{

}

Qt::Alignment AxisModel::alignment () const
{
    return _alignment;
}

QColor const & AxisModel::axisColor () const
{
    return _axisColor;
}

QString const & AxisModel::label () const
{
    return _label;
}

QColor const & AxisModel::labelColor () const
{
    return _labelColor;
}

QFont const & AxisModel::labelFont () const
{
    return _labelFont;
}

QLineF const & AxisModel::line () const
{
    return _line;
}

Qt::Orientation AxisModel::labelOrientation () const
{
    return _labelOrientation;
}

qreal AxisModel::max () const
{
    return _range.second;
}

qreal AxisModel::min () const
{
    return _range.first;
}

PointsVector const & AxisModel::points () const
{
    return _points;
}

QPair<qreal, qreal> AxisModel::range () const
{
    return _range;
}

void AxisModel::setAlgnment (Qt::Alignment align)
{
    _alignment = align;
}

void AxisModel::setAxisColor (QColor const & axisColor)
{
    _axisColor = axisColor;
}

void AxisModel::setLabel (QString const & labelString)
{
    _label = labelString;
}

void AxisModel::setLabelColor (QColor const & labelColor)
{
    _labelColor = labelColor;
}

void AxisModel::setLabelFont (QFont const & labelFont)
{
    _labelFont = labelFont;
}

void AxisModel::setLabelOrientation (Qt::Orientation orientation)
{
    _labelOrientation = orientation;
}

void AxisModel::setLine (QLineF const & line)
{
    _line = line;
}

void AxisModel::setMax (qreal max)
{
    _range.second = max;
}

void AxisModel::setMin (qreal min)
{
    _range.first = min;
}

void AxisModel::setPoints (PointsVector const & points)
{
    _points = points;
}

void AxisModel::setRange (qreal min, qreal max)
{
    _range.first = min;
    _range.second = max;
}

void AxisModel::update ()
{

}

