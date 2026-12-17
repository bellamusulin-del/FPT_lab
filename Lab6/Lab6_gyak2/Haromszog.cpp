#include "Haromszog.h"
#include <iostream>
#include <cmath>
#include <algorithm>
#include <stdexcept>

using namespace std;

int Haromszog::epitesek = 0;

Haromszog::Haromszog(double a, double b, double c) {
    this->a = a;
    this->b = b;
    this->c = c;
    if (a <= 0 || b <= 0 || c <= 0) {
        throw invalid_argument("Az oldalak hossza csak pozitiv lehet");
    }
    if (a + b <= c || a + c <= b || b + c <= a) {
        throw invalid_argument("Ezekbol az oldalakbol nem lehet haromszoget epiteni");
    }
    epitesek++;
    cout << "Haromszog konstruktor" << endl;
}

Haromszog::~Haromszog() {
    cout << "Haromszog destruktor" << endl;
}

void Haromszog::rendez(double x[3]) const {
    x[0] = a;
    x[1] = b;
    x[2] = c;
    sort(x, x + 3);
}

double Haromszog::kerulet() const {
    return a + b + c;
}

double Haromszog::heronTerulet() const {
    double p = (a + b + c) / 2;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

double Haromszog::terulet() const {
    return heronTerulet();
}

int Haromszog::getEpitesek() {
    return epitesek;
}

void Haromszog::nullazEpitesek() {
    epitesek = 0;
}