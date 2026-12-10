
#include "Matrix.h"
#include <iostream>
using namespace std;

Matrix::Matrix(int new_rows, int new_cols)
{
    rows = new_rows;
    cols = new_cols;
    elements = nullptr;

    if (rows > 0 && cols > 0)
    {
        elements = new int* [rows];

        for (int i = 0; i < rows; i++)
        {
            elements[i] = new int[cols];

            for (int j = 0; j < cols; j++)
            {
                elements[i][j] = 0;
            }
        }
    }
}

Matrix::Matrix(const Matrix& other)
{
    rows = other.rows;
    cols = other.cols;
    elements = nullptr;

    if (rows > 0 && cols > 0)
    {
        elements = new int* [rows];

        for (int i = 0; i < rows; i++)
        {
            elements[i] = new int[cols];

            for (int j = 0; j < cols; j++)
            {
                elements[i][j] = other.elements[i][j];
            }
        }
    }
}

Matrix::~Matrix()
{
    for (int i = 0; i < rows; i++)
    {
        delete[] elements[i];
    }

    delete[] elements;
}

int Matrix::get_rows() const
{
    return rows;
}

int Matrix::get_cols() const
{
    return cols;
}

int* Matrix::operator[](int index)
{
    return elements[index];
}

const int* Matrix::operator[](int index) const
{
    return elements[index];
}

Matrix Matrix::operator+(const Matrix& other) const
{
    if (rows != other.rows || cols != other.cols)
    {
        cout << "Invalid matrix dimensions." << endl;
        return Matrix();
    }

    Matrix result(rows, cols);

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            result[i][j] = elements[i][j] + other.elements[i][j];
        }
    }

    return result;
}

Matrix Matrix::operator-(const Matrix& other) const
{
    if (rows != other.rows || cols != other.cols)
    {
        cout << "Invalid matrix dimensions." << endl;
        return Matrix();
    }

    Matrix result(rows, cols);

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            result[i][j] = elements[i][j] - other.elements[i][j];
        }
    }

    return result;
}

Matrix Matrix::operator*(const Matrix& other) const
{
    if (cols != other.rows)
    {
        cout << "Invalid matrix dimensions." << endl;
        return Matrix();
    }

    Matrix result(rows, other.cols);

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < other.cols; j++)
        {
            for (int k = 0; k < cols; k++)
            {
                result[i][j] += elements[i][k] * other.elements[k][j];
            }
        }
    }

    return result;
}

Matrix Matrix::operator/(const Matrix& other) const
{
    if (rows != other.rows || cols != other.cols)
    {
        cout << "Invalid matrix dimensions." << endl;
        return Matrix();
    }

    Matrix result(rows, cols);

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (other.elements[i][j] == 0)
            {
                cout << "Division by zero." << endl;
                return Matrix();
            }

            result[i][j] = elements[i][j] / other.elements[i][j];
        }
    }

    return result;
}

int Matrix::compare(const Matrix& other) const
{
    if (rows != other.rows)
    {
        return rows < other.rows ? -1 : 1;
    }

    if (cols != other.cols)
    {
        return cols < other.cols ? -1 : 1;
    }

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (elements[i][j] < other.elements[i][j])
            {
                return -1;
            }

            if (elements[i][j] > other.elements[i][j])
            {
                return 1;
            }
        }
    }

    return 0;
}

bool Matrix::operator==(const Matrix& other) const
{
    return compare(other) == 0;
}

bool Matrix::operator!=(const Matrix& other) const
{
    return compare(other) != 0;
}

bool Matrix::operator<(const Matrix& other) const
{
    return compare(other) < 0;
}

bool Matrix::operator>(const Matrix& other) const
{
    return compare(other) > 0;
}

bool Matrix::operator<=(const Matrix& other) const
{
    return compare(other) <= 0;
}

bool Matrix::operator>=(const Matrix& other) const
{
    return compare(other) >= 0;
}

Matrix& Matrix::operator+=(const Matrix& other)
{
    *this = *this + other;
    return *this;
}

Matrix& Matrix::operator-=(const Matrix& other)
{
    *this = *this - other;
    return *this;
}

Matrix& Matrix::operator*=(const Matrix& other)
{
    *this = *this * other;
    return *this;
}

Matrix& Matrix::operator/=(const Matrix& other)
{
    *this = *this / other;
    return *this;
}

Matrix& Matrix::operator++()
{
    if (rows != cols)
    {
        cout << "Identity matrix requires a square matrix." << endl;
        return *this;
    }

    for (int i = 0; i < rows; i++)
    {
        elements[i][i]++;
    }

    return *this;
}

Matrix Matrix::operator++(int)
{
    Matrix old_value(*this);
    ++(*this);
    return old_value;
}

Matrix& Matrix::operator--()
{
    if (rows != cols)
    {
        cout << "Identity matrix requires a square matrix." << endl;
        return *this;
    }

    for (int i = 0; i < rows; i++)
    {
        elements[i][i]--;
    }

    return *this;
}

Matrix Matrix::operator--(int)
{
    Matrix old_value(*this);
    --(*this);
    return old_value;
}

Matrix& Matrix::operator=(const Matrix& other)
{
    if (this != &other)
    {
        for (int i = 0; i < rows; i++)
        {
            delete[] elements[i];
        }

        delete[] elements;

        rows = other.rows;
        cols = other.cols;
        elements = nullptr;

        if (rows > 0 && cols > 0)
        {
            elements = new int* [rows];

            for (int i = 0; i < rows; i++)
            {
                elements[i] = new int[cols];

                for (int j = 0; j < cols; j++)
                {
                    elements[i][j] = other.elements[i][j];
                }
            }
        }
    }

    return *this;
}

istream& operator>>(istream& is, Matrix& matrix)
{
    int new_rows;
    int new_cols;

    if (is >> new_rows >> new_cols)
    {
        if (new_rows < 0 || new_cols < 0)
        {
            is.setstate(ios::failbit);
            return is;
        }

        Matrix temp(new_rows, new_cols);

        for (int i = 0; i < new_rows; i++)
        {
            for (int j = 0; j < new_cols; j++)
            {
                if (!(is >> temp[i][j]))
                {
                    return is;
                }
            }
        }

        matrix = temp;
    }

    return is;
}

ostream& operator<<(ostream& os, const Matrix& matrix)
{
    for (int i = 0; i < matrix.get_rows(); i++)
    {
        for (int j = 0; j < matrix.get_cols(); j++)
        {
            os << matrix[i][j] << " ";
        }

        os << endl;
    }

    return os;
}

/*
Matrix operator+(const Matrix& left, const Matrix& right)
{
    if (left.rows != right.rows || left.cols != right.cols)
    {
        cout << "Invalid matrix dimensions." << endl;
        return Matrix();
    }

    Matrix result(left.rows, left.cols);

    for (int i = 0; i < left.rows; i++)
    {
        for (int j = 0; j < left.cols; j++)
        {
            result.elements[i][j] =
                left.elements[i][j] + right.elements[i][j];
        }
    }

    return result;
}

Matrix operator-(const Matrix& left, const Matrix& right)
{
    if (left.rows != right.rows || left.cols != right.cols)
    {
        cout << "Invalid matrix dimensions." << endl;
        return Matrix();
    }

    Matrix result(left.rows, left.cols);

    for (int i = 0; i < left.rows; i++)
    {
        for (int j = 0; j < left.cols; j++)
        {
            result.elements[i][j] =
                left.elements[i][j] - right.elements[i][j];
        }
    }

    return result;
}

Matrix operator*(const Matrix& left, const Matrix& right)
{
    if (left.cols != right.rows)
    {
        cout << "Invalid matrix dimensions." << endl;
        return Matrix();
    }

    Matrix result(left.rows, right.cols);

    for (int i = 0; i < left.rows; i++)
    {
        for (int j = 0; j < right.cols; j++)
        {
            for (int k = 0; k < left.cols; k++)
            {
                result.elements[i][j] +=
                    left.elements[i][k] * right.elements[k][j];
            }
        }
    }

    return result;
}

Matrix operator/(const Matrix& left, const Matrix& right)
{
    if (left.rows != right.rows || left.cols != right.cols)
    {
        cout << "Invalid matrix dimensions." << endl;
        return Matrix();
    }

    Matrix result(left.rows, left.cols);

    for (int i = 0; i < left.rows; i++)
    {
        for (int j = 0; j < left.cols; j++)
        {
            if (right.elements[i][j] == 0)
            {
                cout << "Division by zero." << endl;
                return Matrix();
            }

            result.elements[i][j] =
                left.elements[i][j] / right.elements[i][j];
        }
    }

    return result;
}

bool operator==(const Matrix& left, const Matrix& right)
{
    return left.compare(right) == 0;
}

bool operator!=(const Matrix& left, const Matrix& right)
{
    return left.compare(right) != 0;
}

bool operator<(const Matrix& left, const Matrix& right)
{
    return left.compare(right) < 0;
}

bool operator>(const Matrix& left, const Matrix& right)
{
    return left.compare(right) > 0;
}

bool operator<=(const Matrix& left, const Matrix& right)
{
    return left.compare(right) <= 0;
}

bool operator>=(const Matrix& left, const Matrix& right)
{
    return left.compare(right) >= 0;
}
*/
