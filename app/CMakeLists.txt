add_executable(MiniIDE
        main.cpp
)

target_link_libraries(MiniIDE PRIVATE
        Qt6::Widgets
        extension_system
        coreplugin
        BuildConfig
)