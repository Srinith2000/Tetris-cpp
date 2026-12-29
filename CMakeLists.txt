cmake_minimum_required(VERSION 3.20)
project(Tetris_trial)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_POLICY_VERSION_MINIMUM 3.5)

include(FetchContent)
FetchContent_Declare(raylib
        GIT_REPOSITORY https://github.com/raysan5/raylib.git
        GIT_TAG 5.5)
FetchContent_MakeAvailable(raylib)

add_executable(Tetris_trial main.cpp
        board.cpp
        board.h
        position.h
        random.cpp
        random.h
        game.cpp
        game.h
        piece.cpp
        piece.h
        colors.cpp
        colors.h
)
target_link_libraries(Tetris_trial raylib)