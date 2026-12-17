#include "Allat.h"
#include <iostream>

using namespace std;

Allat::Allat(string faj, int eletkor) {
    this->faj = faj;
    this->eletkor = eletkor;
    cout << "Allat konstruktor" << endl;
}

Allat::~Allat() {
    cout << "Allat destruktor" << endl;
}

string Allat::getFaj() const {
    return faj;
}

void Allat::setFaj(string faj) {
    this->faj = faj;
}

int Allat::getEletkor() const {
    return eletkor;
}

void Allat::setEletkor(int eletkor) {
    this->eletkor = eletkor;
}