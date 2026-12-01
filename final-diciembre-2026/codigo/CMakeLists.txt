cmake_minimum_required(VERSION 3.5)
project(qbigotec)
set(CMAKE_CXX_STANDARD 11)

include_directories(${PROJECT_SOURCE_DIR}/include)
file(GLOB FUENTES ${PROJECT_SOURCE_DIR}/src/*.cpp)
add_executable(qbigotec ${FUENTES})
