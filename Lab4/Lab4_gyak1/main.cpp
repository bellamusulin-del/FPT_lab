#include "Tort.h"
#include <iostream>
#include <limits>
using namespace std;

void beolvas_tort(const char* nev, Tort& t) {
	cout << nev << " tort : ";
	while (!(cin >> t)) {
		if (cin.eof()) {
			return;
		}
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cout << "Hibas bemenet, probald ujra: ";
	}
}

void menu_kiiras(const Tort& a, const Tort& b) {
	cout << "\n===== MENU =====   a = " << a << "   b = " << b << endl;
	cout << " 1. Uj tortek megadasa\n";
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
	cout << "13. a es b egyszerusitese\n";
	cout << "14. a forditottja\n";
	cout << "15. a es b egyenlo?\n";
	cout << "16. a valos szamkent\n";
	cout << "17. LNKO ket szamra\n";
	cout << "18. a es b osszehasonlitasa\n";
	cout << " 0. Kilepes\n";
	cout << "Valasztas: ";
}

int main() {
	Tort a;
	Tort b;
	beolvas_tort("Elso", a);
	beolvas_tort("Masodik", b);

	int valasztas = -1;
	while (valasztas != 0) {
		menu_kiiras(a, b);
		if (!(cin >> valasztas)) {
			if (cin.eof()) {
				break;
			}
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			valasztas = -1;
		}

		switch (valasztas) {
		case 1:
			beolvas_tort("Elso", a);
			beolvas_tort("Masodik", b);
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
			a.egyszerusites();
			b.egyszerusites();
			cout << "a = " << a << ", b = " << b << endl;
			break;
		case 14:
			if (a.get_szamlalo() == 0) {
				cout << "A 0-nak nincs forditottja." << endl;
			}
			else {
				cout << "Forditott: " << a.forditott() << endl;
			}
			break;
		case 15:
			cout << (a.egyenlo(b) ? "Egyenlok" : "Nem egyenlok") << endl;
			break;
		case 16:
			cout << "a = " << static_cast<double>(a) << endl;
			break;
		case 17: {
			int elso_szam, masodik_szam;
			cout << "Ket egesz szam: ";
			if (cin >> elso_szam >> masodik_szam) {
				cout << "LNKO = " << Tort::lnko(elso_szam, masodik_szam) << endl;
			}
			else {
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				cout << "Hibas bemenet!" << endl;
			}
			break;
		}
		case 18:
			cout << "a < b: " << (a < b ? "igen" : "nem") << endl;
			cout << "a > b: " << (a > b ? "igen" : "nem") << endl;
			cout << "a <= b: " << (a <= b ? "igen" : "nem") << endl;
			cout << "a >= b: " << (a >= b ? "igen" : "nem") << endl;
			cout << "a == b: " << (a == b ? "igen" : "nem") << endl;
			cout << "a != b: " << (a != b ? "igen" : "nem") << endl;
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