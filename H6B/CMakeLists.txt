cmake_minimum_required(VERSION 3.19)
project(H6B LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core)

qt_standard_project_setup()

qt_add_executable(H6B
    main.cpp
    exampleclass.h exampleclass.cpp
)

target_link_libraries(H6B
    PRIVATE
        Qt::Core
)

install(TARGETS H6B
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)
