cmake_minimum_required(VERSION 3.10)
project(RecommendationSystem)

set(CMAKE_CXX_STANDARD 17)

# All headers are in the same directory
include_directories(${CMAKE_SOURCE_DIR})

add_executable(RecSys RecSys.c++)
