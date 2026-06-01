cmake_minimum_required(VERSION 3.10)
project(JokeGenerator)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(CURL REQUIRED)

add_executable(joke_generator joke_generator.cpp)
target_link_libraries(joke_generator PRIVATE CURL::libcurl)
