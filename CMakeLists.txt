
cmake_minimum_required(VERSION 3.10)
project(GravitySimPro)

set(CMAKE_CXX_STANDARD 17)

find_package(SFML 2.5 COMPONENTS graphics window system REQUIRED)

include_directories(include)

add_executable(GravitySimPro
    src/main.cpp
    src/Simulation.cpp
)

target_link_libraries(GravitySimPro sfml-graphics sfml-window sfml-system)
