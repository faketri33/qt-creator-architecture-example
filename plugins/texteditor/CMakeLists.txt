set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)


add_library(texteditorplugin SHARED
        TextEditorPlugin.cpp
)

target_include_directories(texteditorplugin PRIVATE
        ${CMAKE_SOURCE_DIR}/app
)

target_link_libraries(texteditorplugin PRIVATE Qt6::Widgets)