#include <iostream>
#include <cassert>
#include "Allat.h"
#include "Emlos.h"
#include "Madar.h"
#include "Kacsacsoruemlos.h"

using namespace std;

int main() {
    Kacsacsoruemlos o("kacsacsoru emlos", 3, 0.5, 0);

    cout << endl;
    cout << "sizeof(Kacsacsoruemlos): " << sizeof(Kacsacsoruemlos) << endl;
    cout << "Eletkor az Emlos felol: " << o.Emlos::getEletkor() << endl;
    cout << "Eletkor a Madar felol: " << o.Madar::getEletkor() << endl;

    o.Emlos::setEletkor(5);
    cout << "setEletkor(5) utan az Emlos felol: " << o.Emlos::getEletkor() << endl;
    cout << "setEletkor(5) utan a Madar felol: " << o.Madar::getEletkor() << endl;

    assert(o.Emlos::getEletkor() == 5);
#ifdef NINCS_VIRTUAL
    assert(o.Madar::getEletkor() == 3);
#else
    assert(o.Madar::getEletkor() == 5);
    o.setFaj("Ornithorhynchus anatinus");
    assert(o.getFaj() == "Ornithorhynchus anatinus");
    cout << "Faj: " << o.getFaj() << endl;
#endif

    cout << endl;
    o.setHossz(0.6);
    assert(o.getHossz() == 0.6);
    o.setTollakSzama(0);
    assert(o.getTollakSzama() == 0);
    cout << "Hossz: " << o.getHossz() << endl;
    cout << "Tollak szama: " << o.getTollakSzama() << endl;

    o.heterotrof();
    o.szul();
    o.repul();
    o.keteltu();

    cout << endl;
    Emlos* e = &o;
    e->szul();
    e->heterotrof();
    Madar* m = &o;
    m->repul();
    m->heterotrof();

    cout << endl;
    Emlos* p = new Kacsacsoruemlos("kacsacsoru emlos", 2, 0.4, 0);
    p->szul();
    delete p;

    cout << "Minden teszt lefutott" << endl;
    return 0;
}