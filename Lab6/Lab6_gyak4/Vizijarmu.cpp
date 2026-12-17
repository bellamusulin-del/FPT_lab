#include "ViziJarmu.h"
#include <iostream>

ViziJarmu::ViziJarmu(string marka, int ar, double merules) : Jarmu(marka, ar) {
    this->merules = merules;
    cout << "ViziJarmu konstruktor" << endl;
}

ViziJarmu::~ViziJarmu() {
    cout << "ViziJarmu destruktor" << endl;
}

void ViziJarmu::kiirSpecifikacio() const {
    cout << "ViziJarmu: marka " << marka << ", ar " << ar
        << ", merules " << merules << endl;
}