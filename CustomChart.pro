QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

TARGET = build/CustomChart
MOC_DIR = build/.moc
OBJECTS_DIR = build/.obj
UI_DIR = src/ui/include

SOURCES += \
    src/AxisItem.cpp \
    src/AxisModel.cpp \
    src/ChartScene.cpp \
    src/ChartView.cpp \
    src/main.cpp \
    src/ChartWidget.cpp

HEADERS += \
    src/AbstractItem.hpp \
    src/AxisModel.hpp \
    src/ChartScene.hpp \
    src/ChartView.hpp \
    src/ChartWidget.hpp \
    src/Item.hpp

FORMS += \
    src/ui/ChartWidget.ui

# Default rules for deployment.
# qnx: target.path = /tmp/$${TARGET}/bin
# else: unix:!android: target.path = /opt/$${TARGET}/bin
# !isEmpty(target.path): INSTALLS += target
