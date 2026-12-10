
#include "Komplex.h"
#include <iostream>
#include <limits>
using namespace std;

void beolvas_komplex(const char* nev, Komplex& number) {
    cout << nev << " szam (re im): ";

    while (!(cin >> number)) {
        if (cin.eof()) {
            return;
        }

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Hibas bemenet, probald ujra: ";
    }
}

void menu_kiiras(const Komplex& a, const Komplex& b) {
    cout << "\n===== MENU =====" << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << " 1. Uj szamok megadasa\n";
    cout << " 2. a + b\n";
    cout << " 3. a - b\n";
    cout << " 4. a * b\n";
    cout << " 5. a / b\n";
    cout << " 6. a += b\n";
    cout << " 7. a -= b\n";
    cout << " 8. a *= b\n";
    cout << " 9. a /= b\n";
    cout << "10. ++a es a++\n";
    cout << "11. --a es a--\n";
    cout << "12. b = a\n";
    cout << "13. a modulusza\n";
    cout << "14. a konjugaltja\n";
    cout << "15. a es b egyenlo?\n";
    cout << " 0. Kilepes\n";
    cout << "Valasztas: ";
}

int main() {
    Komplex a;
    Komplex b;

    beolvas_komplex("Elso", a);
    beolvas_komplex("Masodik", b);

    int choice = -1;

    while (choice != 0) {
        menu_kiiras(a, b);

        if (!(cin >> choice)) {
            if (cin.eof()) {
                break;
            }

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            choice = -1;
        }

        switch (choice) {
        case 1:
            beolvas_komplex("Elso", a);
            beolvas_komplex("Masodik", b);
            break;

        case 2:
            cout << "a + b = " << a + b << endl;
            break;

        case 3:
            cout << "a - b = " << a - b << endl;
            break;

        case 4:
            cout << "a * b = " << a * b << endl;
            break;

        case 5:
            cout << "a / b = " << a / b << endl;
            break;

        case 6:
            a += b;
            cout << "a = " << a << endl;
            break;

        case 7:
            a -= b;
            cout << "a = " << a << endl;
            break;

        case 8:
            a *= b;
            cout << "a = " << a << endl;
            break;

        case 9:
            a /= b;
            cout << "a = " << a << endl;
            break;

        case 10:
            cout << "++a: " << ++a << endl;
            cout << "a++: " << a++;
            cout << " (utana: " << a << ")" << endl;
            break;

        case 11:
            cout << "--a: " << --a << endl;
            cout << "a--: " << a--;
            cout << " (utana: " << a << ")" << endl;
            break;

        case 12:
            b = a;
            cout << "b = " << b << endl;
            break;

        case 13:
            cout << "|a| = " << modulusz(a) << endl;
            break;

        case 14:
            cout << "a konjugaltja: " << konjugalt(a) << endl;
            break;

        case 15:
            cout << (a == b ? "Egyenlok" : "Nem egyenlok") << endl;
            break;

        case 0:
            cout << "Viszlat!" << endl;
            break;

        default:
            cout << "Nincs ilyen menupont." << endl;
        }
    }

    return 0;
}
