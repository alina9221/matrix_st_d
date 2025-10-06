cmake_minimum_required(VERSION 3.10)
project(MatrixProject)

# Настройки компиляции
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_BUILD_TYPE Release)

# Подпроекты
add_subdirectory(lib)   # Сборка библиотеки
add_subdirectory(exe)   # Сборка тестовой программы
