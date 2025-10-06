cmake_minimum_required(VERSION 3.10)
project(MatrixTest)

# Создаем исполняемый файл
add_executable(matrix_test main.cpp)

# Подключаем нашу библиотеку
target_link_libraries(matrix_test matrix)

# Указываем где искать заголовки
target_include_directories(matrix_test PUBLIC ../include)
