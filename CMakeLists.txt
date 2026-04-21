cmake_minimum_required(VERSION 3.31)
project(chip8)

set(CMAKE_CXX_STANDARD 20)

add_executable(chip8 src/main.cpp
        src/chip8.cpp
        src/chip8.h)
