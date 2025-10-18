cmake_minimum_required(VERSION 3.20)
project(lab4template)

set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Wall -Wextra -pedantic")
set(CMAKE_CXX_STANDARD 20)

add_executable(lab4template main.cpp book.hpp library.cpp library.hpp
        libraryItem.hpp
        dvd.hpp
        journal.hpp
        catalogue.cpp
        catalogue.hpp
        libraryItemGenerator.cpp
        libraryItemGenerator.hpp
        utils.hpp
        book.cpp
        dvd.cpp
        journal.cpp
        libraryItem.cpp)
