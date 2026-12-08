cmake_minimum_required(VERSION 3.16)

project(Lisatehtava LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(Lisatehtava main.cpp
    matkakohde.h matkakohde.cpp
    paastolaskuri.h paastolaskuri.cpp)

include(GNUInstallDirs)
install(TARGETS Lisatehtava
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
