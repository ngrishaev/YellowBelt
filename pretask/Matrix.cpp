#include "Matrix.h"

Matrix::Matrix(): row_(0), col_(0) {}
Matrix::Matrix(int row, int col)
{
    if (row < 0 || col < 0)
    {
        throw std::out_of_range("Matrix::Matrix(): invalid matrix size");
    }
    row_ = row;
    col_ = col;
    matrix_ = std::vector(row, std::vector(col, 0));
}

void Matrix::Reset(int row, int col)
{
    if (row < 0 || col < 0)
    {
        throw std::out_of_range("Matrix::Reset(): invalid matrix size");
    }

    matrix_ = std::vector(row, std::vector<int>(col, 0));
    row_ = row;
    col_ = col;
}

int Matrix::At(int row, int col) const
{
    if(!IsValidPosition(row, col))
    {
        throw std::out_of_range("Matrix::At(): invalid element position");
    }

    return matrix_[row][col];
}

int& Matrix::At(int row, int col)
{
    if(!IsValidPosition(row, col))
    {
        throw std::out_of_range("Matrix::At(): invalid element position");
    }

    return matrix_[row][col];
}

bool Matrix::IsValidPosition(int row, int col) const
{
    if (row < 0 || col < 0)
    {
        return false;
    }

    if (row >= row_ || col >= col_)
    {
        return false;
    }

    return true;
}

bool Matrix::operator==(const Matrix& other) const
{
    return row_ == other.row_ && col_ == other.col_ && matrix_ == other.matrix_;
}

Matrix Matrix::operator+(const Matrix& other) const
{
    if (other.row_ != row_ || other.col_ != col_)
    {
        throw std::invalid_argument("Can't add matrices with different size");
    }

    if (row_ == 0 || col_ == 0)
    {
        return Matrix{};
    }

    Matrix result = Matrix(row_, col_);
    for (size_t i = 0; i < other.row_; i++)
    {
        for (size_t j = 0; j < other.col_; j++)
        {
            result.matrix_[i][j] = matrix_[i][j] + other.matrix_[i][j];
        }
    }
    return result;
}

std::istream& operator>> (std::istream& stream, Matrix& matrix)
{
    int row, col;
    stream >> row;
    stream >> col;
    matrix.Reset(row, col);
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            if (!(stream >> matrix.At(i, j)))
            {
                throw std::invalid_argument("Bad input for matrix element");
            }
        }
    }

    return stream;
}

std::ostream& operator<< (std::ostream& stream, const Matrix& matrix)
{
    stream << matrix.row_ << " " << matrix.col_ << '\n';
    for (int i = 0; i < matrix.row_; i++)
    {
        for (int j = 0; j < matrix.col_; j++)
        {
            stream << matrix.At(i, j);
            if (j != matrix.col_ - 1)
            {
                stream << " ";
            }
        }
        if (i != matrix.row_ - 1)
        {
            stream << '\n';
        }
    }
    return stream;
}


