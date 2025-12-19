cmake_minimum_required(VERSION 3.31)
project(observer)
include_directories("include")
set(CMAKE_CXX_STANDARD 26)
file(GLOB SRC "src./cpp" "src./cxx")
add_executable(observer main.cpp
        include/Includes.hpp
        include/observer.hpp
        include/subject.hpp
        src/observer.cpp
        src/subject.cpp
        include/concrete_subject.hpp
        src/concrete_subject.cpp
        include/concrete_observer.hpp
        src/concrete_observer.cpp
)
