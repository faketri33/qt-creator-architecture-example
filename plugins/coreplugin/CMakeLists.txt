set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)


add_library(coreplugin SHARED
        CorePlugin.cpp
)

target_include_directories(coreplugin PRIVATE
        ${CMAKE_SOURCE_DIR}/app
)

target_link_libraries(coreplugin PRIVATE Qt6::Widgets)