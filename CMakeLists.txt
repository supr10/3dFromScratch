cmake_minimum_required(VERSION 4.3)
project(3DEngine)

add_subdirectory(dependencies/minifb)

set(C_STANDARD 23)

add_executable(3DEngine src/main.c src/bufmod.c)

target_link_libraries(${PROJECT_NAME} minifb)
