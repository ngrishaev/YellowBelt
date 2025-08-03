cmake_minimum_required(VERSION 3.31)
project(YellowBelt)

set(CMAKE_CXX_STANDARD 20)

# Week 1
add_executable(W1T1 week1/task1/main.cpp
        week1/task1/Matrix.cpp
        week1/task1/Matrix.h)
add_executable(W1T2 week1/task2/main.cpp)
add_executable(W1T3 week1/task3/main.cpp)
add_executable(W1T4 week1/task4/main.cpp)
add_executable(W1T5 week1/task5/main.cpp
        week1/task5/TaskStatus.cpp
        week1/task5/TaskStatus.h)
add_executable(W1T6 week1/task6/main.cpp)
add_executable(W1T7 week1/task7/main.cpp)

# Week 2
add_executable(W2T1 week1/task1/main.cpp)
add_executable(W2T2 week2/task2/main.cpp)
add_executable(W2T3 week3/task3/main.cpp)
add_executable(W2T4 week4/task4/main.cpp)
add_executable(W2T5 week5/task5/main.cpp)