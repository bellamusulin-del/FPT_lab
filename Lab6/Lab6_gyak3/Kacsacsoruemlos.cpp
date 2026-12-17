#include "Kacsacsoruemlos.h"
#include <iostream>

using namespace std;

#ifdef NINCS_VIRTUAL
Kacsacsoruemlos::Kacsacsoruemlos(string faj, int eletkor, double hossz, int tollakSzama)
    : Emlos(faj, eletkor, hossz), Madar(faj, eletkor, tollakSzama) {
    cout << "Kacsacsoruemlos konstruktor" << endl;
}
#else
Kacsacsoruemlos::Kacsacsoruemlos(string faj, int eletkor, double hossz, int tollakSzama)
    : Allat(faj, eletkor), Emlos(faj, eletkor, hossz), Madar(faj, eletkor, tollakSzama) {
    cout << "Kacsacsoruemlos konstruktor" << endl;
}
#endif

Kacsacsoruemlos::~Kacsacsoruemlos() {
    cout << "Kacsacsoruemlos destruktor" << endl;
}

void Kacsacsoruemlos::heterotrof() const {
    cout << "A kacsacsoru emlos heterotrof, vizi rovarlarvakkal es rakokkal taplalkozik" << endl;
}

void Kacsacsoruemlos::szul() const {
    cout << "A kacsacsoru emlos tojast rak" << endl;
}

void Kacsacsoruemlos::repul() const {
    cout << "A kacsacsoru emlos nem repul" << endl;
}

void Kacsacsoruemlos::keteltu() const {
    cout << "A kacsacsoru emlos felig vizi eloleny" << endl;
}