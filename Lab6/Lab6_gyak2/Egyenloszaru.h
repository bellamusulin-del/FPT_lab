#ifndef EGYENLOSZARU_H
#define EGYENLOSZARU_H

#include "Haromszog.h"

class Egyenloszaru : public virtual Haromszog {
public:
    Egyenloszaru(double a, double b, double c);
    virtual ~Egyenloszaru();
    double terulet() const override;
};

#endif