cmake_minimum_required(VERSION 4.2)
set(PROJECT projet)
project(${PROJECT} LANGUAGES CXX)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(${PROJECT} src/main.cpp)
