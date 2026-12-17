#ifndef DEREKSZOGU_H
#define DEREKSZOGU_H

#include "Haromszog.h"

class Derekszogu : public virtual Haromszog {
public:
    Derekszogu(double a, double b, double c);
    virtual ~Derekszogu();
    double terulet() const override;
};

#endif