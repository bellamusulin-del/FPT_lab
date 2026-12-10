#ifndef KOMPLEX_H
#define KOMPLEX_H
#include <iostream>
using namespace std;

class Komplex {
private:
    double re;
    double im;
public:
    Komplex(double new_re = 0, double new_im = 0);
    Komplex(const Komplex& other);
    ~Komplex();

    double get_re() const;
    double get_im() const;
    void set_re(double new_re);
    void set_im(double new_im);

    Komplex& operator+=(const Komplex& other);
    Komplex& operator-=(const Komplex& other);
    Komplex& operator*=(const Komplex& other);
    Komplex& operator/=(const Komplex& other);

    Komplex& operator++();
    Komplex operator++(int);
    Komplex& operator--();
    Komplex operator--(int);

    Komplex& operator=(const Komplex& other);
};

double modulusz(const Komplex& number);
Komplex konjugalt(const Komplex& number);

Komplex operator+(const Komplex& left, const Komplex& right);
Komplex operator-(const Komplex& left, const Komplex& right);
Komplex operator*(const Komplex& left, const Komplex& right);
Komplex operator/(const Komplex& left, const Komplex& right);

bool operator==(const Komplex& left, const Komplex& right);
bool operator!=(const Komplex& left, const Komplex& right);

istream& operator>>(istream& is, Komplex& number);
ostream& operator<<(ostream& os, const Komplex& number);

#endif
