cmake_minimum_required(VERSION 3.10)
project(SFMLProject)

set(CMAKE_CXX_STANDARD 17)

# Находим SFML
find_package(SFML 2.5 COMPONENTS graphics REQUIRED)

# Добавляем исполняемый файл со всеми исходниками
add_executable(main 
    src/main.cpp
    src/Button.cpp
    src/Button.h
    src/Layout.cpp
    src/Layout.h
    src/HLayout.cpp
    src/HLayout.h
    src/VLayout.cpp
    src/VLayout.h
)

# Подключаем SFML
target_link_libraries(main sfml-graphics)
