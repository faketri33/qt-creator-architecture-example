add_executable(MiniIDE
        main.cpp
        PluginManager.cpp
        ../buildconfig/BuildConfig.cpp.in
        ../buildconfig/BuildConfig.h
)

target_include_directories(MiniIDE PRIVATE ${CMAKE_SOURCE_DIR}/app)

target_link_libraries(MiniIDE PRIVATE Qt6::Widgets)

target_link_libraries(MiniIDE PRIVATE BuildConfig)