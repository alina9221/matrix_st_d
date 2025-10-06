cmake_minimum_required(VERSION 3.10)
project(MatrixLib)

# Собираем только основные файлы (без c_api.cpp и main.cpp)
add_library(matrix SHARED 
    ../src/matrix.cpp
)

# Указываем где искать заголовки
target_include_directories(matrix PUBLIC ../include)

# Устанавлием свойства библиотеки
set_target_properties(matrix PROPERTIES
    OUTPUT_NAME "matrix"
    VERSION 1.0.0
    SOVERSION 1
)
