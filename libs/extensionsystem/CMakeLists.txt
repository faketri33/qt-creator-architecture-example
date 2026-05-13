add_library(extension_system STATIC
        PluginManager.cpp
        PluginManager.h
        IPlugin.h
)

target_link_libraries(extension_system PRIVATE Qt6::Core)
target_include_directories(extension_system PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})