cmake_minimum_required(VERSION 4.2)
project(CrispyProgram C)

set(CMAKE_C_STANDARD 11)


add_executable(CrispyProgram main.c
        library.h)

find_library(PROJECT_LIBRARY
        NAMES SuperCrispyHashLib
        PATHS ${CMAKE_SOURCE_DIR}/libs
        REQUIRED)

target_link_libraries(CrispyProgram PRIVATE ${PROJECT_LIBRARY})