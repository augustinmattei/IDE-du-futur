cmake_minimum_required(VERSION 3.10)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)
set(CMAKE_CXX_STANDARD 20)
set(version 0.0.1)

include(FetchContent)

FetchContent_Declare(
    cpptui
    GIT_REPOSITORY https://github.com/jonoton/cpp-tui.git
    GIT_TAG main
)

FetchContent_MakeAvailable(cpptui)

project(StumperIDE
    VERSION ${version}
    LANGUAGES CXX
)

add_subdirectory(src)
