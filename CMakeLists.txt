cmake_minimum_required(VERSION 4.3)
project(golfie)

set(CMAKE_CXX_STANDARD 20)

add_executable(golfie main.cpp
        src/domaine/Balle.hpp
        src/domaine/Balle.cpp
        src/domaine/Coordonnees.cpp
        src/domaine/Coordonnees.hpp
        src/domaine/Trou.cpp
        src/domaine/Trou.hpp
        src/domaine/Mur.cpp
        src/domaine/Mur.hpp
        src/domaine/Parcours.cpp
        src/domaine/Parcours.hpp
)
