cmake_minimum_required(VERSION 3.16)
project(NumberOurDays LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

add_executable(NumberOurDays main.cpp)
target_link_libraries(NumberOurDays PRIVATE Qt6::Widgets)
