cmake_minimum_required(VERSION 4.0)
project(C_RayLib_Project C)

set(CMAKE_C_STANDARD 23)

add_executable(C_RayLib_Project main.c
        utils.c
        utils.h
        types.h)

set(RAYLIB_DIR "C:/CLibs/raylib")

target_include_directories(${PROJECT_NAME} PRIVATE ${RAYLIB_DIR}/include)
target_link_directories(${PROJECT_NAME} PRIVATE ${RAYLIB_DIR}/lib)

target_link_libraries(${PROJECT_NAME} PRIVATE raylib opengl32 gdi32 winmm)