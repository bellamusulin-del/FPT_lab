#include "Manager.h"

using namespace std;

Manager::Manager(int kezdoOraszam, double kezdoOraber, int kezdoBeosztottakSzama)
    : Alkalmazott(kezdoOraszam, kezdoOraber) {
    this->beosztottakSzama = kezdoBeosztottakSzama;
    cout << "Manager konstruktor" << endl;
}

Manager::Manager(const Manager& masik) : Alkalmazott(masik) {
    this->beosztottakSzama = masik.beosztottakSzama;
    cout << "Manager masolo konstruktor" << endl;
}

Manager::~Manager() {
    cout << "Managerdestruktor" << endl;
}

Manager& Manager::operator=(const Manager& masik) {
    cout << "Manager operator=" << endl;
    if (this != &masik) {
        Alkalmazott::operator=(masik);
        this->beosztottakSzama = masik.beosztottakSzama;
    }
    return *this;
}

double Manager::getFizetes() const {
    return Alkalmazott::getFizetes() * 1.5;
}

int Manager::getBeosztottakSzama() const {
    return this->beosztottakSzama;
}

ostream& operator<<(ostream& os, const Manager& manager) {
    os << static_cast<const Alkalmazott&>(manager);
    os << ", beosztottak: " << manager.beosztottakSzama;
    return os;
}

istream& operator>>(istream& is, Manager& manager) {
    is >> static_cast<Alkalmazott&>(manager);
    is >> manager.beosztottakSzama;
    return is;
}