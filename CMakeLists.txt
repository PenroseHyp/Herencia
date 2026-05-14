cmake_minimum_required(VERSION 3.20)
project(Herencia)

set(CMAKE_CXX_STANDARD 20)

include_directories(include)

add_executable(Herencia
        src/main.cpp
        src/Empleado.cpp
        src/Nomina.cpp
        src/DesarrolladorJunior.cpp
        src/DesarrolladorSenior.cpp
        src/Tester.cpp
        src/LiderTecnico.cpp
)
