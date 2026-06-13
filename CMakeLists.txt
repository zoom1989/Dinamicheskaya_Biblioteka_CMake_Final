cmake_minimum_required(VERSION 3.10)
project(LeaverCMake)

add_subdirectory(leaver_lib)
add_subdirectory(leaver_app)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
