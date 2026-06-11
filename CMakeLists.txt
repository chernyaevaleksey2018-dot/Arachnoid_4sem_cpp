cmake_minimum_required(VERSION 3.14)
project(Arachnoid_4sem_cpp VERSION 1.0.0)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Автоматически скачиваем SFML
include(FetchContent)
FetchContent_Declare(
    sfml
    GIT_REPOSITORY https://github.com/SFML/SFML.git
    GIT_TAG 2.6.x
)
FetchContent_MakeAvailable(sfml)

# Добавляем исполняемый файл
add_executable(${PROJECT_NAME}
    src/main.cpp
    src/Core/Entity.cpp
)

target_link_libraries(${PROJECT_NAME}
    sfml-graphics
    sfml-window
    sfml-system
)
