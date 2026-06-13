cmake_minimum_required(VERSION 3.10)
project(leaver_lib)

add_library(leaver_lib SHARED
    src/leaver.cpp
)

target_include_directories(leaver_lib PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_definitions(leaver_lib PRIVATE LEAVER_LIB_EXPORT)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
