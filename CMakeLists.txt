cmake_minimum_required(VERSION 3.31)
project(algostruct)

set(CMAKE_CXX_STANDARD 23)

add_library(algostruct STATIC library.cpp
        lists/linked_lists/linked_list.cpp
        lists/linked_lists/linked_list.h)
