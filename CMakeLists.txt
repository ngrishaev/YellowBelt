cmake_minimum_required(VERSION 3.31)
project(YellowBelt)

set(CMAKE_CXX_STANDARD 20)

# PreTask
add_executable(PreTask pretask/main.cpp
        pretask/Matrix.cpp
        pretask/Matrix.h)

# Week 1
add_executable(W1T1 week1/task1/main.cpp)
add_executable(W1T2 week1/task2/main.cpp)
add_executable(W1T3 week1/task3/main.cpp)
add_executable(W1T4 week1/task4/main.cpp)
add_executable(W1T5 week1/task5/main.cpp)
add_executable(W1T6 week1/task6/main.cpp)
add_executable(W1T7 week1/task7/main.cpp)
