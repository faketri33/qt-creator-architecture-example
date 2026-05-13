add_library(texteditorplugin SHARED
        TextEditorPlugin.cpp
        TextEditorPlugin.h
        TextEditorFactory.cpp
        TextEditorFactory.h
        TextEditArea.h
)

target_link_libraries(texteditorplugin PRIVATE
        Qt6::Widgets
        extension_system
        coreplugin
)

target_include_directories(texteditorplugin PRIVATE
        ${CMAKE_SOURCE_DIR}/plugins/coreplugin
        ${CMAKE_SOURCE_DIR}/libs/extensionsystem
)