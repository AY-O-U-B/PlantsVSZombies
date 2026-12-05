cmake_minimum_required(VERSION 3.29)
project(PlantsVSZombies)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# zorgt ervoor dat alle executables direct in de buildmap komen.
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR})

option(BUILD_GUI "Build the SFML GUI" OFF)

add_subdirectory(logic)
add_subdirectory(
        headless)

if(BUILD_GUI)

endif()