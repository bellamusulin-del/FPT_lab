#include "Jarmu.h"
#include <iostream>

Jarmu::Jarmu(string marka, int ar) {
    this->marka = marka;
    this->ar = ar;
    cout << "Jarmu konstruktor" << endl;
}

Jarmu::~Jarmu() {
    cout << "Jarmu destruktor" << endl;
}

void Jarmu::kiirSpecifikacio() const {
    cout << "Jarmu: marka " << marka << ", ar " << ar << endl;
}