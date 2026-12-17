#include "Diak.h"
#include <iostream>

using namespace std;

Diak::Diak(string CNP, string nev, string email, int jegy) : Szemely(CNP, nev) {
    this->email = email;
    this->jegy = jegy;
    cout << "Diak konstruktor" << endl;
}

Diak::~Diak() {
    cout << "Diak destruktor" << endl;
}

int Diak::getJegy() const {
    return jegy;
}

string Diak::reszletek() const {
    return nev + " diaknak a jegye " + to_string(jegy);
}