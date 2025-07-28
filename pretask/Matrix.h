#pragma once
#include <iostream>
#include <vector>

class Matrix {
public:
    Matrix();
    Matrix(int row, int col);
    void Reset(int row, int col);
    int At(int row, int col) const;
    int& At(int row, int col);
    bool operator== (const Matrix& other) const;
    Matrix operator+ (const Matrix& other) const; // invalid_argument in case of different size
    friend std::ostream& operator<< (std::ostream& stream, const Matrix& matrix);

private:
    std::vector<std::vector<int>> matrix_;
    int row_, col_;
    bool IsValidPosition(int row, int col) const;
};

std::istream& operator>> (std::istream& stream, Matrix& matrix);
