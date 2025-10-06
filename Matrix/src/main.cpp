#include <iostream>

// Объявляем функции из библиотеки (сигнатуры которые ты знаешь)
class Matrix {
public:
    static Matrix* create(int rows, int cols);
    void destroy();
    void print() const;
    // Добавь остальные методы которые есть в твоем классе
};

int main() {
    // Используем библиотеку
    Matrix* mat = Matrix::create(3, 3);
    mat->print();
    mat->destroy();
    
    std::cout << "Библиотека работает!" << std::endl;
    return 0;
}
