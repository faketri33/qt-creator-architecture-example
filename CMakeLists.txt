cmake_minimum_required(VERSION 3.20)
project(MiniIDE)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

add_subdirectory(libs/extensionsystem)
add_subdirectory(buildconfig)
add_subdirectory(app)
add_subdirectory(plugins/coreplugin)
add_subdirectory(plugins/texteditor)