#ifndef PONT2D_H
#define PONT2D_H

#include <iostream>

class Pont2D {
private:
    double x;
    double y;

public:
    static bool traceBekapcsolva;

    Pont2D();
    Pont2D(double ujX, double ujY);
    Pont2D(const Pont2D& masik);
    ~Pont2D();
    Pont2D& operator=(const Pont2D& masik);

    double getX() const;
    double getY() const;

    bool operator<(const Pont2D& masik) const;
    bool operator>(const Pont2D& masik) const;
    bool operator<=(const Pont2D& masik) const;
    bool operator>=(const Pont2D& masik) const;
    bool operator==(const Pont2D& masik) const;
    bool operator!=(const Pont2D& masik) const;

    Pont2D& operator+=(const Pont2D& masik);
    Pont2D& operator-=(const Pont2D& masik);
    Pont2D& operator*=(const Pont2D& masik);
    Pont2D& operator/=(const Pont2D& masik);

    Pont2D& operator++();
    Pont2D& operator--();

    double tavolsag(const Pont2D& masik) const;

    friend std::ostream& operator<<(std::ostream& os, const Pont2D& pont);
    friend std::istream& operator>>(std::istream& is, Pont2D& pont);
};

Pont2D operator+(Pont2D elso, const Pont2D& masodik);
Pont2D operator-(Pont2D elso, const Pont2D& masodik);
Pont2D operator*(Pont2D elso, const Pont2D& masodik);
Pont2D operator/(Pont2D elso, const Pont2D& masodik);

#endif