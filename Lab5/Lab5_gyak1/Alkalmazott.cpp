#include "Alkalmazott.h"

using namespace std;

Alkalmazott::Alkalmazott(int kezdoOraszam, double kezdoOraber) {
    this->oraszam = kezdoOraszam;
    this->oraber = kezdoOraber;
    cout << "Alkalmazott konstruktor" << endl;
}

Alkalmazott::Alkalmazott(const Alkalmazott& masik) {
    this->oraszam = masik.oraszam;
    this->oraber = masik.oraber;
    cout << "Alkalmazott masolo konstruktor" << endl;
}

Alkalmazott::~Alkalmazott() {
    cout << "Alkalmazott destruktor" << endl;
}

Alkalmazott& Alkalmazott::operator=(const Alkalmazott& masik) {
    cout << "Alkalmazott operator=" << endl;
    if (this != &masik) {
        this->oraszam = masik.oraszam;
        this->oraber = masik.oraber;
    }
    return *this;
}

double Alkalmazott::getFizetes() const {
    return this->oraber * this->oraszam;
}

int Alkalmazott::getOraszam() const {
    return this->oraszam;
}

double Alkalmazott::getOraber() const {
    return this->oraber;
}

ostream& operator<<(ostream& os, const Alkalmazott& alkalmazott) {
    os << "oraber: " << alkalmazott.oraber << ", oraszam: " << alkalmazott.oraszam;
    return os;
}

istream& operator>>(istream& is, Alkalmazott& alkalmazott) {
    is >> alkalmazott.oraszam;
    is >> alkalmazott.oraber;
    return is;
}