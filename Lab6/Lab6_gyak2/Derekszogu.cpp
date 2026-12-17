#include "Derekszogu.h"
#include <iostream>
#include <cmath>
#include <stdexcept>

using namespace std;

Derekszogu::Derekszogu(double a, double b, double c) : Haromszog(a, b, c) {
    double x[3];
    rendez(x);
    if (fabs(x[0] * x[0] + x[1] * x[1] - x[2] * x[2]) > EPSZILON) {
        throw invalid_argument("Ez a haromszog nem derekszogu");
    }
    cout << "Derekszogu konstruktor" << endl;
}

Derekszogu::~Derekszogu() {
    cout << "Derekszogu destruktor" << endl;
}

double Derekszogu::terulet() const {
    double x[3];
    rendez(x);
    return x[0] * x[1] / 2;
}