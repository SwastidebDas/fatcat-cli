
cmake_minimum_required(VERSION 3.16)

project(FatCatCLI VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(Threads REQUIRED)

add_executable(FatCatCLI
    src/main.cpp
    src/utils/parser/parser.cpp
    src/orchestrator/orchestrator.cpp
    src/utils/animation/cat.cpp
    src/operations/operation.cpp
)

target_include_directories(FatCatCLI PRIVATE
    ${CMAKE_SOURCE_DIR}/src
)

target_link_libraries(FatCatCLI PRIVATE
    Threads::Threads
)
