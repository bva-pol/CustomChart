cmake_minimum_required(VERSION 3.16)

# Название проекта и версия C++
project(CustomChart LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Включение автоматической генерации MOC, UI и RCC файлов
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)

# Поиск модулей Qt 5.15
find_package(Qt5 5.15 COMPONENTS Core Gui Widgets REQUIRED)

# Пути для поиска UI-файлов (заменяет UI_DIR)
set(CMAKE_AUTOUIC_SEARCH_PATHS ${CMAKE_CURRENT_SOURCE_DIR}/src/ui)

# Список исходных файлов (SOURCES)
set(SOURCES
    src/main.cpp
    src/AxisItem.cpp
    src/AxisModel.cpp
    src/ChartScene.cpp
    src/ChartView.cpp
    src/ChartWidget.cpp
)

# Список заголовочных файлов (HEADERS)
set(HEADERS
    src/AbstractItem.hpp
    src/AxisModel.hpp
    src/ChartScene.hpp
    src/ChartView.hpp
    src/ChartWidget.hpp
    src/Item.hpp
)

include_directories(${CMAKE_SOURCE_DIR}/src)

# Список файлов интерфейса (FORMS)
set(FORMS

)

# Отключение устаревших API (раскомментируйте, если нужно)
# add_compile_definitions(QT_DISABLE_DEPRECATED_BEFORE=0x051500)

# Создание исполняемого файла
add_executable(CustomChart
    ${SOURCES}
    ${HEADERS}
    ${FORMS}
)

# Линковка библиотек Qt5
target_link_libraries(CustomChart PRIVATE
    Qt5::Core
    Qt5::Gui
    Qt5::Widgets
)

# Настройка путей сборки для бинарников (заменяет TARGET = build/...)
set_target_properties(CustomChart PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/build"
)