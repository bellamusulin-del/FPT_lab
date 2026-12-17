#ifndef EGYENLOOLDALU_H
#define EGYENLOOLDALU_H

#include "Egyenloszaru.h"

class Egyenlooldalu : public Egyenloszaru {
public:
    Egyenlooldalu(double a, double b, double c);
    virtual ~Egyenlooldalu();
    double terulet() const override;
};

#endif