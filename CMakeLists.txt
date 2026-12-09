cmake_minimum_required(VERSION 4.3)
project(3DEngine)

add_subdirectory(dependencies/minifb)

set(C_STANDARD 23)

add_executable(3DEngine src/main.c src/structures.c src/bufmod.c src/add_shapes.c)

target_link_libraries(${PROJECT_NAME} minifb)
