#ifndef MATRIX_H
#define MATRIX_H

#include <iostream>
#include <vector>
#include <stdexcept>
#include <cmath>

namespace math {

class Matrix {
private:
    int rows_;
    int cols_;
    std::vector<double> mvec_;

public:
    // Конструкторы
    Matrix(int rows, int cols);
    
    // Операторы доступа к элементам
    double& operator()(int row, int col);
    double operator()(int row, int col) const;
    
    // Операторы присваивания
    Matrix& operator+=(const Matrix& other);
    Matrix& operator-=(const Matrix& other);
    Matrix& operator*=(double scalar);
    
    // Методы
    void print();
    int getRows() const { return rows_; }
    int getCols() const { return cols_; }
};

// Внешние операторы
Matrix operator+(const Matrix& A, const Matrix& B);
Matrix operator-(const Matrix& A, const Matrix& B);
Matrix operator*(const Matrix& A, const Matrix& B);
std::istream& operator>>(std::istream& is, Matrix& matrix);
std::ostream& operator<<(std::ostream& os, const Matrix& matrix);

} // namespace math

#endif
