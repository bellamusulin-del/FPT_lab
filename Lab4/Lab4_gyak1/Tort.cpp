#include "Tort.h"
#include <iostream>
using namespace std;

Tort::Tort(int uj_szamlalo, int uj_nevezo)
{
	this->szamlalo = uj_szamlalo;
	this->nevezo = uj_nevezo;
	if (this->nevezo == 0)
	{
		cout << "Hiba: a nevezo nem lehet 0, 1-re allitom." << endl;
		this->nevezo = 1;
	}
	if (this->nevezo < 0)
	{
		this->szamlalo = -this->szamlalo;
		this->nevezo = -this->nevezo;
	}
}

Tort::Tort(const Tort& other)
{
	this->szamlalo = other.szamlalo;
	this->nevezo = other.nevezo;
}

int Tort::get_szamlalo() const
{
	return this->szamlalo;
}

int Tort::get_nevezo() const
{
	return this->nevezo;
}

int Tort::lnko(int elso_szam, int masodik_szam)
{
	if (elso_szam < 0)
	{
		elso_szam = -elso_szam;
	}
	if (masodik_szam < 0)
	{
		masodik_szam = -masodik_szam;
	}
	while (masodik_szam != 0)
	{
		int maradek = elso_szam % masodik_szam;
		elso_szam = masodik_szam;
		masodik_szam = maradek;
	}
	return elso_szam;
}

Tort Tort::osszead(const Tort& other) const
{
	int uj_szamlalo = this->szamlalo * other.nevezo + other.szamlalo * this->nevezo;
	int uj_nevezo = this->nevezo * other.nevezo;
	return Tort(uj_szamlalo, uj_nevezo);
}

Tort Tort::kivon(const Tort& other) const
{
	int uj_szamlalo = this->szamlalo * other.nevezo - other.szamlalo * this->nevezo;
	int uj_nevezo = this->nevezo * other.nevezo;
	return Tort(uj_szamlalo, uj_nevezo);
}

Tort Tort::szoroz(const Tort& other) const
{
	int uj_szamlalo = this->szamlalo * other.szamlalo;
	int uj_nevezo = this->nevezo * other.nevezo;
	return Tort(uj_szamlalo, uj_nevezo);
}

Tort Tort::oszt(const Tort& other) const
{
	if (other.szamlalo == 0)
	{
		cout << "Hiba: nullaval valo osztas." << endl;
		return Tort(0, 1);
	}
	int uj_szamlalo = this->szamlalo * other.nevezo;
	int uj_nevezo = this->nevezo * other.szamlalo;
	return Tort(uj_szamlalo, uj_nevezo);
}

Tort Tort::egyszerusites()
{
	int lnko_ertek = lnko(this->szamlalo, this->nevezo);
	this->szamlalo = this->szamlalo / lnko_ertek;
	this->nevezo = this->nevezo / lnko_ertek;
	return *this;
}

Tort Tort::forditott() const
{
	return Tort(this->nevezo, this->szamlalo);
}

bool Tort::egyenlo(const Tort& other) const
{
	int bal_oldal = this->szamlalo * other.nevezo;
	int jobb_oldal = other.szamlalo * this->nevezo;
	return bal_oldal == jobb_oldal;
}

void Tort::print() const
{
	cout << this->szamlalo << "/" << this->nevezo << endl;
}

Tort operator+(const Tort& bal, const Tort& jobb)
{
	int uj_szamlalo = bal.szamlalo * jobb.nevezo + jobb.szamlalo * bal.nevezo;
	int uj_nevezo = bal.nevezo * jobb.nevezo;
	Tort eredmeny(uj_szamlalo, uj_nevezo);
	eredmeny.egyszerusites();
	return eredmeny;
}

Tort operator-(const Tort& bal, const Tort& jobb)
{
	int uj_szamlalo = bal.szamlalo * jobb.nevezo - jobb.szamlalo * bal.nevezo;
	int uj_nevezo = bal.nevezo * jobb.nevezo;
	Tort eredmeny(uj_szamlalo, uj_nevezo);
	eredmeny.egyszerusites();
	return eredmeny;
}

Tort operator*(const Tort& bal, const Tort& jobb)
{
	int uj_szamlalo = bal.szamlalo * jobb.szamlalo;
	int uj_nevezo = bal.nevezo * jobb.nevezo;
	Tort eredmeny(uj_szamlalo, uj_nevezo);
	eredmeny.egyszerusites();
	return eredmeny;
}

Tort operator/(const Tort& bal, const Tort& jobb)
{
	if (jobb.szamlalo == 0)
	{
		cout << "Hiba: nullaval valo osztas." << endl;
		return Tort(0, 1);
	}
	int uj_szamlalo = bal.szamlalo * jobb.nevezo;
	int uj_nevezo = bal.nevezo * jobb.szamlalo;
	Tort eredmeny(uj_szamlalo, uj_nevezo);
	eredmeny.egyszerusites();
	return eredmeny;
}

// Tort Tort::operator+(const Tort& other) const
// {
// 	Tort eredmeny = this->osszead(other);
// 	eredmeny.egyszerusites();
// 	return eredmeny;
// }
// Tort Tort::operator-(const Tort& other) const
// {
// 	Tort eredmeny = this->kivon(other);
// 	eredmeny.egyszerusites();
// 	return eredmeny;
// }
// Tort Tort::operator*(const Tort& other) const
// {
// 	Tort eredmeny = this->szoroz(other);
// 	eredmeny.egyszerusites();
// 	return eredmeny;
// }
// Tort Tort::operator/(const Tort& other) const
// {
// 	Tort eredmeny = this->oszt(other);
// 	eredmeny.egyszerusites();
// 	return eredmeny;
// }

bool operator<(const Tort& bal, const Tort& jobb)
{
	int bal_oldal = bal.szamlalo * jobb.nevezo;
	int jobb_oldal = jobb.szamlalo * bal.nevezo;
	return bal_oldal < jobb_oldal;
}

bool operator>(const Tort& bal, const Tort& jobb)
{
	int bal_oldal = bal.szamlalo * jobb.nevezo;
	int jobb_oldal = jobb.szamlalo * bal.nevezo;
	return bal_oldal > jobb_oldal;
}

bool operator<=(const Tort& bal, const Tort& jobb)
{
	int bal_oldal = bal.szamlalo * jobb.nevezo;
	int jobb_oldal = jobb.szamlalo * bal.nevezo;
	return bal_oldal <= jobb_oldal;
}

bool operator>=(const Tort& bal, const Tort& jobb)
{
	int bal_oldal = bal.szamlalo * jobb.nevezo;
	int jobb_oldal = jobb.szamlalo * bal.nevezo;
	return bal_oldal >= jobb_oldal;
}

bool operator==(const Tort& bal, const Tort& jobb)
{
	int bal_oldal = bal.szamlalo * jobb.nevezo;
	int jobb_oldal = jobb.szamlalo * bal.nevezo;
	return bal_oldal == jobb_oldal;
}

bool operator!=(const Tort& bal, const Tort& jobb)
{
	int bal_oldal = bal.szamlalo * jobb.nevezo;
	int jobb_oldal = jobb.szamlalo * bal.nevezo;
	return bal_oldal != jobb_oldal;
}

// bool Tort::operator<(const Tort& other) const
// {
// 	int bal_oldal = this->szamlalo * other.nevezo;
// 	int jobb_oldal = other.szamlalo * this->nevezo;
// 	return bal_oldal < jobb_oldal;
// }
// bool Tort::operator>(const Tort& other) const
// {
// 	int bal_oldal = this->szamlalo * other.nevezo;
// 	int jobb_oldal = other.szamlalo * this->nevezo;
// 	return bal_oldal > jobb_oldal;
// }
// bool Tort::operator<=(const Tort& other) const
// {
// 	int bal_oldal = this->szamlalo * other.nevezo;
// 	int jobb_oldal = other.szamlalo * this->nevezo;
// 	return bal_oldal <= jobb_oldal;
// }
// bool Tort::operator>=(const Tort& other) const
// {
// 	int bal_oldal = this->szamlalo * other.nevezo;
// 	int jobb_oldal = other.szamlalo * this->nevezo;
// 	return bal_oldal >= jobb_oldal;
// }
// bool Tort::operator==(const Tort& other) const
// {
// 	int bal_oldal = this->szamlalo * other.nevezo;
// 	int jobb_oldal = other.szamlalo * this->nevezo;
// 	return bal_oldal == jobb_oldal;
// }
// bool Tort::operator!=(const Tort& other) const
// {
// 	int bal_oldal = this->szamlalo * other.nevezo;
// 	int jobb_oldal = other.szamlalo * this->nevezo;
// 	return bal_oldal != jobb_oldal;
// }

Tort& Tort::operator+=(const Tort& other)
{
	*this = *this + other;
	return *this;
}

Tort& Tort::operator-=(const Tort& other)
{
	*this = *this - other;
	return *this;
}

Tort& Tort::operator*=(const Tort& other)
{
	*this = *this * other;
	return *this;
}

Tort& Tort::operator/=(const Tort& other)
{
	if (other.szamlalo == 0)
	{
		cout << "Hiba: nullaval valo osztas." << endl;
		return *this;
	}
	*this = *this / other;
	return *this;
}

// Tort& operator+=(Tort& bal, const Tort& jobb)
// {
// 	bal = bal + jobb;
// 	return bal;
// }
// Tort& operator-=(Tort& bal, const Tort& jobb)
// {
// 	bal = bal - jobb;
// 	return bal;
// }
// Tort& operator*=(Tort& bal, const Tort& jobb)
// {
// 	bal = bal * jobb;
// 	return bal;
// }
// Tort& operator/=(Tort& bal, const Tort& jobb)
// {
// 	if (jobb.szamlalo != 0)
// 	{
// 		bal = bal / jobb;
// 	}
// 	return bal;
// }

Tort& Tort::operator++()
{
	this->szamlalo = this->szamlalo + this->nevezo;
	return *this;
}

Tort Tort::operator++(int)
{
	Tort regi(*this);
	this->szamlalo = this->szamlalo + this->nevezo;
	return regi;
}

Tort& Tort::operator--()
{
	this->szamlalo = this->szamlalo - this->nevezo;
	return *this;
}

Tort Tort::operator--(int)
{
	Tort regi(*this);
	this->szamlalo = this->szamlalo - this->nevezo;
	return regi;
}

// Tort& operator++(Tort& t)
// {
// 	t.szamlalo = t.szamlalo + t.nevezo;
// 	return t;
// }
// Tort operator++(Tort& t, int)
// {
// 	Tort regi(t);
// 	t.szamlalo = t.szamlalo + t.nevezo;
// 	return regi;
// }
// Tort& operator--(Tort& t)
// {
// 	t.szamlalo = t.szamlalo - t.nevezo;
// 	return t;
// }
// Tort operator--(Tort& t, int)
// {
// 	Tort regi(t);
// 	t.szamlalo = t.szamlalo - t.nevezo;
// 	return regi;
// }

Tort& Tort::operator=(const Tort& other)
{
	if (this != &other)
	{
		this->szamlalo = other.szamlalo;
		this->nevezo = other.nevezo;
	}
	return *this;
}

Tort::operator double() const
{
	return static_cast<double>(this->szamlalo) / this->nevezo;
}

istream& operator>>(istream& is, Tort& t)
{
	int beolvasott_szamlalo;
	int beolvasott_nevezo;
	char jel;
	if (is >> beolvasott_szamlalo >> jel >> beolvasott_nevezo)
	{
		if (jel == '/' && beolvasott_nevezo != 0)
		{
			t = Tort(beolvasott_szamlalo, beolvasott_nevezo);
		}
		else
		{
			is.setstate(ios::failbit);
		}
	}
	return is;
}

ostream& operator<<(ostream& os, const Tort& t)
{
	os << t.szamlalo << "/" << t.nevezo;
	return os;
}