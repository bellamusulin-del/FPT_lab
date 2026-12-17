#ifndef PONT3D_H
#define PONT3D_H

#include <iostream>
#include "Pont2D.h"

class Pont3D : public Pont2D {
private:
    double z;

public:
    Pont3D();
    Pont3D(double ujX, double ujY, double ujZ);
    Pont3D(const Pont3D& masik);
    ~Pont3D();
    Pont3D& operator=(const Pont3D& masik);

    double getZ() const;

    bool operator<(const Pont3D& masik) const;
    bool operator>(const Pont3D& masik) const;
    bool operator<=(const Pont3D& masik) const;
    bool operator>=(const Pont3D& masik) const;
    bool operator==(const Pont3D& masik) const;
    bool operator!=(const Pont3D& masik) const;

    Pont3D& operator+=(const Pont3D& masik);
    Pont3D& operator-=(const Pont3D& masik);
    Pont3D& operator*=(const Pont3D& masik);
    Pont3D& operator/=(const Pont3D& masik);

    Pont3D& operator++();
    Pont3D& operator--();

    double tavolsag(const Pont3D& masik) const;

    friend std::ostream& operator<<(std::ostream& os, const Pont3D& pont);
    friend std::istream& operator>>(std::istream& is, Pont3D& pont);
};

Pont3D operator+(Pont3D elso, const Pont3D& masodik);
Pont3D operator-(Pont3D elso, const Pont3D& masodik);
Pont3D operator*(Pont3D elso, const Pont3D& masodik);
Pont3D operator/(Pont3D elso, const Pont3D& masodik);

#endif