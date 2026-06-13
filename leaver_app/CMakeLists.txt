cmake_minimum_required(VERSION 3.10)
project(leaver_app)

add_executable(leaver_app
    src/main.cpp
)

target_include_directories(leaver_app PRIVATE
    ${CMAKE_SOURCE_DIR}/leaver_lib/include
)

target_link_libraries(leaver_app PRIVATE
    leaver_lib
)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
