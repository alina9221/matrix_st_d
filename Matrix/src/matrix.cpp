#include "../include/matrix.h"

using namespace math;

// Конструктор
Matrix::Matrix(int rows, int cols) : rows_(rows), cols_(cols) {
    mvec_.resize(rows * cols, 0.0);
}

double &Matrix::operator()(int row, int col) {
    if (row >= this->rows_) {
        throw std::out_of_range("Matrix: row number out of bounds");
    }
    if (col >= this->cols_) {
        throw std::out_of_range("Matrix: col number out of bounds");
    }
    int pos = cols_ * row + col;
    return this->mvec_.at(pos);
}

double Matrix::operator()(int row, int col) const {
    if (row >= this->rows_) {
        throw std::out_of_range("Matrix: row number out of bounds");
    }
    if (col >= this->cols_) {
        throw std::out_of_range("Matrix: col number out of bounds");
    }
    int pos = cols_ * row + col;
    return this->mvec_.at(pos);
}

void Matrix::print() {
    for (int i = 0; i < this->rows_; ++i) {
        for (int j = 0; j < this->cols_; ++j) {
            std::cout << this->mvec_.at(cols_ * i + j) << " ";
        }
        std::cout << std::endl;
    }
}

// Остальной код остается без изменений...
