#include "SzarazfoldiJarmu.h"
#include <iostream>

SzarazfoldiJarmu::SzarazfoldiJarmu(string marka, int ar, int kerekekSzama) : Jarmu(marka, ar) {
    this->kerekekSzama = kerekekSzama;
    cout << "SzarazfoldiJarmu konstruktor" << endl;
}

SzarazfoldiJarmu::~SzarazfoldiJarmu() {
    cout << "SzarazfoldiJarmu destruktor" << endl;
}

void SzarazfoldiJarmu::kiirSpecifikacio() const {
    cout << "SzarazfoldiJarmu: marka " << marka << ", ar " << ar
        << ", kerekek szama " << kerekekSzama << endl;
}