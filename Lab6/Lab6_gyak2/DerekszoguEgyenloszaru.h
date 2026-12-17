#ifndef DEREKSZOGUEGYENLOSZARU_H
#define DEREKSZOGUEGYENLOSZARU_H

#include "Derekszogu.h"
#include "Egyenloszaru.h"

class DerekszoguEgyenloszaru : public Derekszogu, public Egyenloszaru {
public:
    DerekszoguEgyenloszaru(double a, double b, double c);
    virtual ~DerekszoguEgyenloszaru();
    double terulet() const override;
};

#endif