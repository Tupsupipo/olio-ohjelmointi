cmake_minimum_required(VERSION 3.16)

project(lisaharjoitus LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(lisaharjoitus main.cpp
    city.h city.cpp
    citydb.h citydb.cpp
    print.h print.cpp
)

include(GNUInstallDirs)
install(TARGETS lisaharjoitus
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
