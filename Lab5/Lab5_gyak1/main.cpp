#include <iostream>
#include <string>
#include "Alkalmazott.h"
#include "Manager.h"

using namespace std;

void ellenoriz(const string& leiras, bool feltetel) {
    if (feltetel) {
        cout << "  OK   " << leiras << endl;
    }
    else {
        cout << "  HIBA " << leiras << endl;
    }
}

int main() {
    cout << "Alkalmazott" << endl;
    Alkalmazott alkalmazott(40);
    cout << alkalmazott << endl;
    cout << "Fizetes: " << alkalmazott.getFizetes() << endl;
    ellenoriz("alkalmazott fizetese 5.5 * 40", alkalmazott.getFizetes() == 5.5 * 40);

    cout << endl << "Manager" << endl;
    Manager m1(40, 10.0, 3);
    cout << m1 << endl;
    cout << "Fizetes: " << m1.getFizetes() << endl;
    ellenoriz("manager fizetese 1.5 * 40 * 10 (a bonusz csak egyszer)", m1.getFizetes() == 1.5 * 40 * 10.0);

    cout << endl << " Masolo konstruktor: Manager " << endl;
    Manager m2(m1);
    ellenoriz("m2 oraber egyezik m1-evel", m2.getOraber() == m1.getOraber());
    ellenoriz("m2 oraszam egyezik m1-evel", m2.getOraszam() == m1.getOraszam());
    ellenoriz("m2 beosztottak szama egyezik m1-evel", m2.getBeosztottakSzama() == m1.getBeosztottakSzama());
    ellenoriz("m2 fizetese egyezik m1-evel", m2.getFizetes() == m1.getFizetes());

    cout << endl << "Ertekadas: m3 = m1" << endl;
    Manager m3;
    m3 = m1;
    ellenoriz("m3 oraber 10 (nem 5.5)", m3.getOraber() == 10.0);
    ellenoriz("m3 oraszam 40", m3.getOraszam() == 40);
    ellenoriz("m3 beosztottak szama 3", m3.getBeosztottakSzama() == 3);
    ellenoriz("m3 fizetese 600", m3.getFizetes() == 600.0);

    cout << endl << " Beolvasas: cin >> m4" << endl;
    cout << "Adja meg: oraszam oraber beosztottak szama" << endl;
    Manager m4;
    cin >> m4;
    cout << m4 << endl;
    cout << "Fizetes: " << m4.getFizetes() << endl;

    cout << endl << "Vege, destruktorok" << endl;
    return 0;
}