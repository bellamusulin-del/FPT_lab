#include "KeteltuJarmu.h"
#include <iostream>

KeteltuJarmu::KeteltuJarmu(string marka, int ar, int kerekekSzama, double merules, int maxSebesseg)
    : Jarmu(marka, ar), SzarazfoldiJarmu(marka, ar, kerekekSzama), ViziJarmu(marka, ar, merules) {
    this->maxSebesseg = maxSebesseg;
    cout << "KeteltuJarmu konstruktor" << endl;
}

KeteltuJarmu::~KeteltuJarmu() {
    cout << "KeteltuJarmu destruktor" << endl;
}

void KeteltuJarmu::kiirSpecifikacio() const {
    cout << "KeteltuJarmu: marka " << marka << ", ar " << ar
        << ", kerekek szama " << kerekekSzama
        << ", merules " << merules
        << ", max sebesseg " << maxSebesseg << endl;
}