cmake_minimum_required(VERSION 3.14)
project(abstractgroups)

find_package(raylib QUIET)
if (NOT raylib_FOUND)
    include(FetchContent)
    FetchContent_Declare(
        raylib
        GIT_REPOSITORY https://github.com/raysan5/raylib.git
        GIT_TAG 5.5
        GIT_SHALLOW 1
    )
    FetchContent_MakeAvailable(raylib)
endif()

# Grid library (can be consumed by other projects via FetchContent)
add_library(cayleytable_lib src/cayleytable.cpp)
set_target_properties(cayleytable_lib PROPERTIES CXX_STANDARD 17)
target_include_directories(cayleytable_lib PUBLIC src)
target_link_libraries(cayleytable_lib PUBLIC raylib)

# Agent library (can be consumed by other projects via FetchContent)
add_library(groups_lib src/groups.cpp)
set_target_properties(groups_lib PROPERTIES CXX_STANDARD 17)
target_include_directories(groups_lib PUBLIC src)
target_link_libraries(groups_lib PUBLIC raylib)

# Demo executable (uses main.cpp)
add_executable(${PROJECT_NAME} src/main.cpp)
set_target_properties(${PROJECT_NAME} PROPERTIES CXX_STANDARD 17)
target_link_libraries(${PROJECT_NAME} PUBLIC cayleytable_lib)
target_link_libraries(${PROJECT_NAME} PUBLIC groups_lib)