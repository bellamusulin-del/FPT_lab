#include <iostream>
#include <cmath>
#include <cassert>
#include <stdexcept>
#include "Haromszog.h"
#include "Derekszogu.h"
#include "Egyenloszaru.h"
#include "DerekszoguEgyenloszaru.h"
#include "Egyenlooldalu.h"

using namespace std;


void ellenoriz(const Haromszog& h, string nev) {
    cout << nev << " terulet: " << h.terulet() << " kerulet: " << h.kerulet() << endl;
    assert(fabs(h.terulet() - h.heronTerulet()) < EPSZILON);
}

bool haromszogDob(double a, double b, double c) {
    try {
        Haromszog h(a, b, c);
    }
    catch (const invalid_argument&) {
        return true;
    }
    return false;
}

bool derekszoguDob(double a, double b, double c) {
    try {
        Derekszogu h(a, b, c);
    }
    catch (const invalid_argument&) {
        return true;
    }
    return false;
}

bool egyenloszaruDob(double a, double b, double c) {
    try {
        Egyenloszaru h(a, b, c);
    }
    catch (const invalid_argument&) {
        return true;
    }
    return false;
}

bool egyenlooldaluDob(double a, double b, double c) {
    try {
        Egyenlooldalu h(a, b, c);
    }
    catch (const invalid_argument&) {
        return true;
    }
    return false;
}

bool derekszoguEgyenloszaruDob(double a, double b, double c) {
    try {
        DerekszoguEgyenloszaru h(a, b, c);
    }
    catch (const invalid_argument&) {
        return true;
    }
    return false;
}

int main() {
    cout << "3,4,5 derekszogu haromszog" << endl;
    Derekszogu d(3, 4, 5);
    ellenoriz(d, "Derekszogu");
    assert(fabs(d.terulet() - 6) < EPSZILON);
    assert(fabs(d.kerulet() - 12) < EPSZILON);

    cout << endl << "1,1,gyok2 derekszogu egyenloszaru haromszog" << endl;
    DerekszoguEgyenloszaru de(1, 1, sqrt(2.0));
    ellenoriz(de, "DerekszoguEgyenloszaru");
    assert(fabs(de.terulet() - 0.5) < EPSZILON);
    assert(fabs(de.kerulet() - (2 + sqrt(2.0))) < EPSZILON);

    cout << endl << "2,2,2 egyenlooldalu haromszog" << endl;
    Egyenlooldalu eo(2, 2, 2);
    ellenoriz(eo, "Egyenlooldalu");
    assert(fabs(eo.terulet() - sqrt(3.0)) < EPSZILON);
    assert(fabs(eo.kerulet() - 6) < EPSZILON);

    cout << endl << "2,2,3 egyenloszaru haromszog" << endl;
    Egyenloszaru es(2, 2, 3);
    ellenoriz(es, "Egyenloszaru");
    assert(fabs(es.terulet() - 0.75 * sqrt(7.0)) < EPSZILON);

    cout << endl << "4,5,6 altalanos haromszog" << endl;
    Haromszog h(4, 5, 6);
    ellenoriz(h, "Haromszog");

    cout << endl;
    bool pontos = (1.0 * 1.0 + 1.0 * 1.0 == sqrt(2.0) * sqrt(2.0));
    cout << "1*1+1*1 pontosan egyenlo gyok2*gyok2-vel: " << (pontos ? "igen" : "nem") << endl;
    assert(!pontos);
    assert(fabs(1.0 * 1.0 + 1.0 * 1.0 - sqrt(2.0) * sqrt(2.0)) < EPSZILON);

    assert(haromszogDob(1, 2, 10));
    assert(haromszogDob(0, 1, 1));
    assert(haromszogDob(-1, 2, 2));
    assert(derekszoguDob(2, 2, 2));
    assert(egyenloszaruDob(3, 4, 5));
    assert(egyenlooldaluDob(3, 3, 4));
    assert(derekszoguEgyenloszaruDob(3, 4, 5));
    assert(derekszoguEgyenloszaruDob(3, 3, 3));
    assert(!derekszoguEgyenloszaruDob(2, 2, sqrt(8.0)));
    cout << "Ervenytelen haromszogek kivetelt dobtak" << endl;

    cout << endl;
    Haromszog::nullazEpitesek();
    {
        DerekszoguEgyenloszaru x(1, 1, sqrt(2.0));
    }
    cout << "Haromszog reszobjektumok szama a DerekszoguEgyenloszaru-ban: " << Haromszog::getEpitesek() << endl;
    assert(Haromszog::getEpitesek() == 1);

    Haromszog* p = new DerekszoguEgyenloszaru(1, 1, sqrt(2.0));
    cout << "Teruletet a Haromszog* mutatoval hivva: " << p->terulet() << endl;
    assert(fabs(p->terulet() - 0.5) < EPSZILON);
    delete p;

    cout << "Minden teszt lefutott" << endl;
    return 0;
}