#include "DerekszoguEgyenloszaru.h"
#include <iostream>

using namespace std;

DerekszoguEgyenloszaru::DerekszoguEgyenloszaru(double a, double b, double c)
    : Haromszog(a, b, c), Derekszogu(a, b, c), Egyenloszaru(a, b, c) {
    cout << "DerekszoguEgyenloszaru konstruktor" << endl;
}

DerekszoguEgyenloszaru::~DerekszoguEgyenloszaru() {
    cout << "DerekszoguEgyenloszaru destruktor" << endl;
}

double DerekszoguEgyenloszaru::terulet() const {
    return Derekszogu::terulet();
}