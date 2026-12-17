#include "Emlos.h"
#include <iostream>

using namespace std;

Emlos::Emlos(string faj, int eletkor, double hossz) : Allat(faj, eletkor) {
    this->hossz = hossz;
    cout << "Emlos konstruktor" << endl;
}

Emlos::~Emlos() {
    cout << "Emlos destruktor" << endl;
}

void Emlos::heterotrof() const {
    cout << "Az emlos heterotrof, mas elolenyekkel taplalkozik" << endl;
}

void Emlos::szul() const {
    cout << "Az emlos elo kolykot szul" << endl;
}

double Emlos::getHossz() const {
    return hossz;
}

void Emlos::setHossz(double hossz) {
    this->hossz = hossz;
}