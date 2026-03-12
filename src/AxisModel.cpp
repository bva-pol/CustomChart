#include "AxisModel.hpp"

AxisModel::AxisModel (Qt::Orientation orientation)
    : _axisColor(Qt::black)
    , _label(QString())
    , _labelColor(Qt::black)
    , _labelFont(QFont())
    , _labelOrientation(orientation)
    , _range()
{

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

QPair<qreal, qreal> AxisModel::range () const
{
    return _range.second;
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

void AxisModel::setMax (qreal max)
{

}

void AxisModel::setMin (qreal min)
{

}

void AxisModel::setOrientation (Qt::Orientation orientation)
{

}

void AxisModel::setRange (qreal min, qreal max)
{

}

