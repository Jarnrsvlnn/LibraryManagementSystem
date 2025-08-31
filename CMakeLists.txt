cmake_minimum_required(VERSION 3.31)
project(LibraryManagementSystem C)

set(CMAKE_C_STANDARD 17)

add_executable(LibraryManagementSystem main.c
        library_functions.c
        library_functions.h)
