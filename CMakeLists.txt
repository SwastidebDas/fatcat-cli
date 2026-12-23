
cmake_minimum_required(VERSION 3.16)

project(FatCatCLI)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Threads REQUIRED)

add_executable(FatCatCLI
    src/main.cpp
    src/utils/parser/parser.cpp
    src/utils/orchestrator/orchestrator.cpp
    src/utils/animation/cat.cpp
)

target_link_libraries(FatCatCLI PRIVATE Threads::Threads)
