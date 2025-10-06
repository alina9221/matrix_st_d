#include <iostream>
#include "matrix.h"

using namespace math;

int main() {
    std::cout << "=== ТЕСТ МАТРИЧНОЙ БИБЛИОТЕКИ ===" << std::endl;
    
    // Тест 1: Создание матрицы
    std::cout << "1. Создаем матрицу 2x3..." << std::endl;
    Matrix mat(2, 3);
    std::cout << "   Успешно! Размер: " << mat.getRows() << "x" << mat.getCols() << std::endl;
    
    // Тест 2: Запись элементов
    std::cout << "2. Записываем элементы..." << std::endl;
    mat(0, 0) = 1.1;
    mat(0, 1) = 2.2;
    mat(0, 2) = 3.3;
    mat(1, 0) = 4.4;
    mat(1, 1) = 5.5;
    mat(1, 2) = 6.6;
    std::cout << "   Успешно!" << std::endl;
    
    // Тест 3: Чтение элементов
    std::cout << "3. Читаем элементы..." << std::endl;
    std::cout << "   mat(0,0) = " << mat(0, 0) << std::endl;
    std::cout << "   mat(1,2) = " << mat(1, 2) << std::endl;
    
    // Тест 4: Печать матрицы
    std::cout << "4. Печатаем матрицу..." << std::endl;
    mat.print();
    
    std::cout << "=== ВСЕ ТЕСТЫ ПРОЙДЕНЫ! ===" << std::endl;
    return 0;
}
