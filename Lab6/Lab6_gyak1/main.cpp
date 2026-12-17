#include <iostream>
#include <vector>
#include <cassert>
#include "Szemely.h"
#include "Diak.h"
#include "Tanar.h"
#include "Alkalmazott.h"

using namespace std;

int main() {
    Diak d("2990101260011", "Anna", "anna@mail.ro", 10);
    Tanar t("1750505260022", "Kovacs Peter", "kovacs@umfst.ro", "Programozas");
    Alkalmazott a("2880303260033", "Nagy Eva", "nagy@umfst.ro", "Konyvtar");

    assert(d.reszletek() == "Anna diaknak a jegye 10");
    assert(d.getJegy() == 10);
    assert(t.reszletek() == "Kovacs Peter tanar ur/no email cime kovacs@umfst.ro es a Programozas tanitja");
    assert(t.getTantargy() == "Programozas");
    assert(a.reszletek() == "Nagy Eva alkalmazott a Konyvtar reszlegen dolgozik");
    assert(a.getReszleg() == "Konyvtar");

    Szemely* p = &d;
    assert(p->reszletek() == "Anna diaknak a jegye 10");

    cout << d.reszletek() << endl;
    cout << t.reszletek() << endl;
    cout << a.reszletek() << endl;

    // Szemely sz("1234567890123", "Teszt");
    // cout << d.jegy << endl;

    vector<Szemely*> v;
    v.push_back(new Diak("2990101260011", "Anna", "anna@mail.ro", 10));
    v.push_back(new Tanar("1750505260022", "Kovacs Peter", "kovacs@umfst.ro", "Programozas"));
    v.push_back(new Alkalmazott("2880303260033", "Nagy Eva", "nagy@umfst.ro", "Konyvtar"));

    for (size_t i = 0; i < v.size(); i++) {
        cout << v[i]->reszletek() << endl;
    }

    for (size_t i = 0; i < v.size(); i++) {
        delete v[i];
    }

    cout << "Minden teszt lefutott" << endl;
    return 0;
}