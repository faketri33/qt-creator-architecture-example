add_library(coreplugin SHARED
        CorePlugin.cpp
        CorePlugin.h

        MainWindow.cpp
        MainWindow.h

        VisibleAreaRegistry.cpp
        VisibleAreaRegistry.h

        DocumentSystem.cpp
        DocumentSystem.h
)

target_link_libraries(coreplugin PRIVATE
        Qt6::Widgets
        extension_system
)

target_include_directories(coreplugin PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)