#ifndef MATRIX_H
#define MATRIX_H
#include <iostream>
using namespace std;

class Matrix {
private:
    int rows;
    int cols;
    int** elements;

    int compare(const Matrix& other) const;

public:
    Matrix(int new_rows = 0, int new_cols = 0);
    Matrix(const Matrix& other);
    ~Matrix();

    int get_rows() const;
    int get_cols() const;

    int* operator[](int index);
    const int* operator[](int index) const;

    Matrix operator+(const Matrix& other) const;
    Matrix operator-(const Matrix& other) const;
    Matrix operator*(const Matrix& other) const;
    Matrix operator/(const Matrix& other) const;

    bool operator==(const Matrix& other) const;
    bool operator!=(const Matrix& other) const;
    bool operator<(const Matrix& other) const;
    bool operator>(const Matrix& other) const;
    bool operator<=(const Matrix& other) const;
    bool operator>=(const Matrix& other) const;

    // friend Matrix operator+(const Matrix& left, const Matrix& right);
    // friend Matrix operator-(const Matrix& left, const Matrix& right);
    // friend Matrix operator*(const Matrix& left, const Matrix& right);
    // friend Matrix operator/(const Matrix& left, const Matrix& right);

    // friend bool operator==(const Matrix& left, const Matrix& right);
    // friend bool operator!=(const Matrix& left, const Matrix& right);
    // friend bool operator<(const Matrix& left, const Matrix& right);
    // friend bool operator>(const Matrix& left, const Matrix& right);
    // friend bool operator<=(const Matrix& left, const Matrix& right);
    // friend bool operator>=(const Matrix& left, const Matrix& right);

    Matrix& operator+=(const Matrix& other);
    Matrix& operator-=(const Matrix& other);
    Matrix& operator*=(const Matrix& other);
    Matrix& operator/=(const Matrix& other);

    Matrix& operator++();
    Matrix operator++(int);
    Matrix& operator--();
    Matrix operator--(int);

    Matrix& operator=(const Matrix& other);
};

istream& operator>>(istream& is, Matrix& matrix);
ostream& operator<<(ostream& os, const Matrix& matrix);

#endif
