#include "Szemely.h"
#include <iostream>

using namespace std;

Szemely::Szemely(string CNP, string nev) {
    this->CNP = CNP;
    this->nev = nev;
    cout << "Szemely konstruktor: " << nev << endl;
}

Szemely::~Szemely() {
    cout << "Szemely destruktor: " << nev << endl;
}