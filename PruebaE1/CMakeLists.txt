cmake_minimum_required(VERSION 3.20)

project(Prueba1)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)

add_executable(PruebaE1
        main.cpp
        src/Ejercicio1.cpp
        src/Ejercicio2.cpp
)