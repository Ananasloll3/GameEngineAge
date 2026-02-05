cmake_minimum_required(VERSION 3.20)

project(GameEngine_AGE LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# ==============================
# SFML
# ==============================
# SFML_DIR doit pointer vers .../lib/cmake/SFML
find_package(SFML 3 REQUIRED COMPONENTS Graphics Window System)

# ==============================
# ENGINE (LIBRAIRIE)
# ==============================
# Récupère tous les fichiers sources et headers
file(GLOB_RECURSE ENGINE_SOURCES
    Engine/src/*.cpp
)

file(GLOB_RECURSE ENGINE_HEADERS
    Engine/include/Engine/*.hpp
)

# Crée la librairie Engine
add_library(Engine STATIC
    ${ENGINE_SOURCES}
    ${ENGINE_HEADERS}   # important pour IntelliSense
)

# Include path
target_include_directories(Engine
    PUBLIC
        Engine/include
)

# Link SFML
target_link_libraries(Engine
    PUBLIC
        SFML::Graphics
        SFML::Window
        SFML::System
)

# ==============================
# JEU (EXE)
# ==============================
add_executable(Game
    Game/src/main.cpp
)

target_link_libraries(Game
    PRIVATE
        Engine
)
