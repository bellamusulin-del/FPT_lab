#include "Alkalmazott.h"
#include <iostream>

using namespace std;

Alkalmazott::Alkalmazott(string CNP, string nev, string email, string reszleg) : Szemely(CNP, nev) {
    this->email = email;
    this->reszleg = reszleg;
    cout << "Alkalmazott konstruktor" << endl;
}

Alkalmazott::~Alkalmazott() {
    cout << "Alkalmazott destruktor" << endl;
}

string Alkalmazott::getReszleg() const {
    return reszleg;
}

string Alkalmazott::reszletek() const {
    return nev + " alkalmazott a " + reszleg + " reszlegen dolgozik";
}