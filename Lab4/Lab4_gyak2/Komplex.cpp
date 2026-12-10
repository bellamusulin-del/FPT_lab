
#include "Komplex.h"
#include <iostream>
#include <cmath>
using namespace std;

Komplex::Komplex(double new_re, double new_im)
{
    this->re = new_re;
    this->im = new_im;
}

Komplex::Komplex(const Komplex& other)
{
    this->re = other.re;
    this->im = other.im;
}

Komplex::~Komplex()
{
}

double Komplex::get_re() const
{
    return this->re;
}

double Komplex::get_im() const
{
    return this->im;
}

void Komplex::set_re(double new_re)
{
    this->re = new_re;
}

void Komplex::set_im(double new_im)
{
    this->im = new_im;
}

double modulusz(const Komplex& number)
{
    double square_sum = number.get_re() * number.get_re()
        + number.get_im() * number.get_im();

    double result = sqrt(square_sum);
    return result;
}

Komplex konjugalt(const Komplex& number)
{
    Komplex result(number.get_re(), -number.get_im());
    return result;
}

Komplex operator+(const Komplex& left, const Komplex& right)
{
    double new_re = left.get_re() + right.get_re();
    double new_im = left.get_im() + right.get_im();

    Komplex result(new_re, new_im);
    return result;
}

Komplex operator-(const Komplex& left, const Komplex& right)
{
    double new_re = left.get_re() - right.get_re();
    double new_im = left.get_im() - right.get_im();

    Komplex result(new_re, new_im);
    return result;
}

Komplex operator*(const Komplex& left, const Komplex& right)
{
    double new_re = left.get_re() * right.get_re()
        - left.get_im() * right.get_im();

    double new_im = left.get_re() * right.get_im()
        + left.get_im() * right.get_re();

    Komplex result(new_re, new_im);
    return result;
}

Komplex operator/(const Komplex& left, const Komplex& right)
{
    double denominator = right.get_re() * right.get_re()
        + right.get_im() * right.get_im();

    if (denominator == 0)
    {
        cout << "Hiba: nullaval valo osztas." << endl;
        return Komplex(0, 0);
    }

    double new_re = (left.get_re() * right.get_re()
        + left.get_im() * right.get_im()) / denominator;

    double new_im = (left.get_im() * right.get_re()
        - left.get_re() * right.get_im()) / denominator;

    Komplex result(new_re, new_im);
    return result;
}

bool operator==(const Komplex& left, const Komplex& right)
{
    bool equal_re = left.get_re() == right.get_re();
    bool equal_im = left.get_im() == right.get_im();

    return equal_re && equal_im;
}

bool operator!=(const Komplex& left, const Komplex& right)
{
    bool equal = left == right;
    return !equal;
}

Komplex& Komplex::operator+=(const Komplex& other)
{
    *this = *this + other;
    return *this;
}

Komplex& Komplex::operator-=(const Komplex& other)
{
    *this = *this - other;
    return *this;
}

Komplex& Komplex::operator*=(const Komplex& other)
{
    *this = *this * other;
    return *this;
}

Komplex& Komplex::operator/=(const Komplex& other)
{
    *this = *this / other;
    return *this;
}

Komplex& Komplex::operator++()
{
    this->re = this->re + 1;
    return *this;
}

Komplex Komplex::operator++(int)
{
    Komplex oldValue(*this);
    this->re = this->re + 1;
    return oldValue;
}

Komplex& Komplex::operator--()
{
    this->re = this->re - 1;
    return *this;
}

Komplex Komplex::operator--(int)
{
    Komplex oldValue(*this);
    this->re = this->re - 1;
    return oldValue;
}

Komplex& Komplex::operator=(const Komplex& other)
{
    if (this != &other)
    {
        this->re = other.re;
        this->im = other.im;
    }

    return *this;
}

istream& operator>>(istream& is, Komplex& number)
{
    double input_re;
    double input_im;

    if (is >> input_re >> input_im)
    {
        number = Komplex(input_re, input_im);
    }

    return is;
}

ostream& operator<<(ostream& os, const Komplex& number)
{
    if (number.get_im() >= 0)
    {
        os << number.get_re() << " + " << number.get_im() << "i";
    }
    else
    {
        os << number.get_re() << " - " << -number.get_im() << "i";
    }

    return os;
}
