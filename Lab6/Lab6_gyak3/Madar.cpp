#include "Madar.h"
#include <iostream>

using namespace std;

Madar::Madar(string faj, int eletkor, int tollakSzama) : Allat(faj, eletkor) {
    this->tollakSzama = tollakSzama;
    cout << "Madar konstruktor" << endl;
}

Madar::~Madar() {
    cout << "Madar destruktor" << endl;
}

void Madar::heterotrof() const {
    cout << "A madar heterotrof, magvakkal es rovarokkal taplalkozik" << endl;
}

void Madar::repul() const {
    cout << "A madar repul" << endl;
}

int Madar::getTollakSzama() const {
    return tollakSzama;
}

void Madar::setTollakSzama(int tollakSzama) {
    this->tollakSzama = tollakSzama;
}