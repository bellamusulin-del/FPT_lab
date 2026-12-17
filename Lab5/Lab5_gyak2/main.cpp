#include <iostream>
#include <cmath>
#include <string>
#include <stdexcept>
#include "Pont2D.h"
#include "Pont3D.h"

using namespace std;

void ellenoriz(const string& leiras, bool feltetel) {
    if (feltetel) {
        cout << "  OK   " << leiras << endl;
    }
    else {
        cout << "  HIBA " << leiras << endl;
    }
}

void teszteld2D() {
    cout << "Pont2D operatorok" << endl;
    Pont2D a(1, 2);
    Pont2D b(3, 4);

    ellenoriz("a < b", a < b);
    ellenoriz("!(b < a)", !(b < a));
    ellenoriz("a <= b", a <= b);
    ellenoriz("a <= a", a <= Pont2D(1, 2));
    ellenoriz("b > a", b > a);
    ellenoriz("b >= a", b >= a);
    ellenoriz("a == a", a == Pont2D(1, 2));
    ellenoriz("a != b", a != b);

    ellenoriz("a + b = (4, 6)", a + b == Pont2D(4, 6));
    ellenoriz("b - a = (2, 2)", b - a == Pont2D(2, 2));
    ellenoriz("a * b = (3, 8)", a * b == Pont2D(3, 8));
    ellenoriz("b / a = (3, 2)", b / a == Pont2D(3, 2));

    Pont2D c = a;
    c += b;
    ellenoriz("c += b -> (4, 6)", c == Pont2D(4, 6));
    c -= b;
    ellenoriz("c -= b -> a", c == a);
    c *= b;
    ellenoriz("c *= b -> (3, 8)", c == Pont2D(3, 8));
    c /= b;
    ellenoriz("c /= b -> a", c == a);

    Pont2D d(1, 1);
    ++d;
    ellenoriz("++d -> (2, 2)", d == Pont2D(2, 2));
    --d;
    ellenoriz("--d -> (1, 1)", d == Pont2D(1, 1));

    bool kivetelDobva = false;
    try {
        Pont2D eredmeny = a / Pont2D(0, 1);
        cout << eredmeny << endl;
    }
    catch (const invalid_argument&) {
        kivetelDobva = true;
    }
    ellenoriz("osztas nullaval kivetelt dob", kivetelDobva);

    ellenoriz("tavolsag (0,0)-(3,4) = 5", Pont2D(0, 0).tavolsag(Pont2D(3, 4)) == 5.0);
}

void teszteld3D() {
    cout << " Pont3D operatorok (csak a z kulonbozik)" << endl;
    Pont3D a(1, 2, 3);
    Pont3D b(1, 2, 9);

    ellenoriz("a < b", a < b);
    ellenoriz("!(b < a)", !(b < a));
    ellenoriz("a <= b", a <= b);
    ellenoriz("a <= a", a <= Pont3D(1, 2, 3));
    ellenoriz("b > a", b > a);
    ellenoriz("!(a > b)", !(a > b));
    ellenoriz("b >= a", b >= a);
    ellenoriz("!(a >= b)", !(a >= b));
    ellenoriz("!(a == b)", !(a == b));
    ellenoriz("a == a", a == Pont3D(1, 2, 3));
    ellenoriz("a != b", a != b);

    Pont3D osszeg = a + b;
    ellenoriz("a + b = (2, 4, 12)", osszeg.getX() == 2 && osszeg.getY() == 4 && osszeg.getZ() == 12);
    Pont3D kulonbseg = b - a;
    ellenoriz("b - a = (0, 0, 6)", kulonbseg.getX() == 0 && kulonbseg.getY() == 0 && kulonbseg.getZ() == 6);
    Pont3D szorzat = a * b;
    ellenoriz("a * b = (1, 4, 27)", szorzat.getX() == 1 && szorzat.getY() == 4 && szorzat.getZ() == 27);
    Pont3D hanyados = b / a;
    ellenoriz("b / a = (1, 1, 3)", hanyados.getX() == 1 && hanyados.getY() == 1 && hanyados.getZ() == 3);

    Pont3D c = a;
    c += b;
    ellenoriz("c += b -> (2, 4, 12)", c == Pont3D(2, 4, 12));
    c -= b;
    ellenoriz("c -= b -> a", c == a);
    c *= b;
    ellenoriz("c *= b -> (1, 4, 27)", c == Pont3D(1, 4, 27));
    c /= b;
    ellenoriz("c /= b -> a", c == a);

    Pont3D d(1, 1, 1);
    ++d;
    ellenoriz("++d -> (2, 2, 2)", d == Pont3D(2, 2, 2));
    --d;
    ellenoriz("--d -> (1, 1, 1)", d == Pont3D(1, 1, 1));

    bool kivetelDobva = false;
    try {
        Pont3D eredmeny = a / Pont3D(1, 1, 0);
        cout << eredmeny << endl;
    }
    catch (const invalid_argument&) {
        kivetelDobva = true;
    }
    ellenoriz("osztas nullaval kivetelt dob", kivetelDobva);

    double tavolsagOrigotol = Pont3D(0, 0, 0).tavolsag(Pont3D(1, 2, 2));
    ellenoriz("tavolsag (0,0,0)-(1,2,2) = 3", fabs(tavolsagOrigotol - 3.0) < 0.000000001);
    ellenoriz("tavolsag (0,0,0)-(0,0,5) = 5", Pont3D(0, 0, 0).tavolsag(Pont3D(0, 0, 5)) == 5.0);
}

int main() {
    Pont2D::traceBekapcsolva = false;
    teszteld2D();
    cout << endl;
    teszteld3D();
    cout << endl;
    Pont2D::traceBekapcsolva = true;

    int pontokSzama2D = 0;
    cout << "Hany Pont2D legyen? ";
    cin >> pontokSzama2D;
    Pont2D* pontok2D = new Pont2D[pontokSzama2D];
    for (int index = 0; index < pontokSzama2D; index++) {
        cout << "Pont2D " << index << " (x y): ";
        cin >> pontok2D[index];
    }
    for (int index = 0; index < pontokSzama2D; index++) {
        cout << pontok2D[index] << endl;
    }
    if (pontokSzama2D >= 2) {
        cout << "Tavolsag az elso ket pont kozott: " << pontok2D[0].tavolsag(pontok2D[1]) << endl;
    }
    delete[] pontok2D;

    int pontokSzama3D = 0;
    cout << "Hany Pont3D legyen? ";
    cin >> pontokSzama3D;
    Pont3D* pontok3D = new Pont3D[pontokSzama3D];
    for (int index = 0; index < pontokSzama3D; index++) {
        cout << "Pont3D " << index << " (x y z): ";
        cin >> pontok3D[index];
    }
    for (int index = 0; index < pontokSzama3D; index++) {
        cout << pontok3D[index] << endl;
    }
    if (pontokSzama3D >= 2) {
        cout << "Tavolsag az elso ket pont kozott: " << pontok3D[0].tavolsag(pontok3D[1]) << endl;
    }
    delete[] pontok3D;

    return 0;
}