#include "Tanar.h"
#include <iostream>

using namespace std;

Tanar::Tanar(string CNP, string nev, string email, string tantargy) : Szemely(CNP, nev) {
    this->email = email;
    this->tantargy = tantargy;
    cout << "Tanar konstruktor" << endl;
}

Tanar::~Tanar() {
    cout << "Tanar destruktor" << endl;
}

string Tanar::getTantargy() const {
    return tantargy;
}

string Tanar::reszletek() const {
    return nev + " tanar ur/no email cime " + email + " es a " + tantargy + " tanitja";
}