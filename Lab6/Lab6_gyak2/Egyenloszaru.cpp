#include "Egyenloszaru.h"
#include <iostream>
#include <cmath>
#include <stdexcept>

using namespace std;

Egyenloszaru::Egyenloszaru(double a, double b, double c) : Haromszog(a, b, c) {
    if (fabs(a - b) > EPSZILON && fabs(a - c) > EPSZILON && fabs(b - c) > EPSZILON) {
        throw invalid_argument("Ez a haromszog nem egyenloszaru");
    }
    cout << "Egyenloszaru konstruktor" << endl;
}

Egyenloszaru::~Egyenloszaru() {
    cout << "Egyenloszaru destruktor" << endl;
}

double Egyenloszaru::terulet() const {
    double szar;
    double alap;
    if (fabs(a - b) < EPSZILON) {
        szar = a;
        alap = c;
    }
    else if (fabs(a - c) < EPSZILON) {
        szar = a;
        alap = b;
    }
    else {
        szar = b;
        alap = c;
    }
    return (alap / 4) * sqrt(4 * szar * szar - alap * alap);
}