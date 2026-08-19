cmake_minimum_required(VERSION 3.15)
project(neural-net-MNIST VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(neural-net-MNIST src/main.cpp)
add_executable(neural-net-MNIST src/test.cpp)
