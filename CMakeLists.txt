cmake_minimum_required(VERSION 3.16)

project(DataVizUIT LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(DataVizUIT
    src/main.cpp

    src/structures/StructureDonnees.cpp
    src/structures/Array.cpp
    src/structures/NoeudListe.cpp
    src/structures/LinkedList.cpp
    src/structures/Stack.cpp
    src/structures/Queue.cpp
    src/structures/NoeudArbre.cpp
    src/structures/BinarySearchTree.cpp
    src/structures/Graph.cpp
)

target_include_directories(DataVizUIT PRIVATE include)

target_compile_options(DataVizUIT PRIVATE -Wall -Wextra)
