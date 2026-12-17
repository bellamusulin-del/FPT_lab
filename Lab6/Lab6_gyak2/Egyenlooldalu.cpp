#include "Egyenlooldalu.h"
#include <iostream>
#include <cmath>
#include <stdexcept>

using namespace std;

Egyenlooldalu::Egyenlooldalu(double a, double b, double c)
    : Haromszog(a, b, c), Egyenloszaru(a, b, c) {
    if (fabs(a - b) > EPSZILON || fabs(b - c) > EPSZILON) {
        throw invalid_argument("Ez a haromszog nem egyenlooldalu");
    }
    cout << "Egyenlooldalu konstruktor" << endl;
}

Egyenlooldalu::~Egyenlooldalu() {
    cout << "Egyenlooldalu destruktor" << endl;
}

double Egyenlooldalu::terulet() const {
    return sqrt(3.0) / 4 * a * a;
}