#ifndef TORT_H
#define TORT_H
#include<iostream>
using namespace std;

class Tort {
private:
	int szamlalo;
	int nevezo;
public:
	Tort(int uj_szamlalo = 0, int uj_nevezo = 1);

	Tort(const Tort& other);

	int get_szamlalo() const;
	int get_nevezo() const;
	static int lnko(int elso_szam, int masodik_szam);

	Tort osszead(const Tort& other) const;
	Tort kivon(const Tort& other) const;
	Tort szoroz(const Tort& other) const;
	Tort oszt(const Tort& other) const;

	Tort egyszerusites();
	Tort forditott() const;
	bool egyenlo(const Tort& other) const;
	void print() const;

	friend Tort operator+(const Tort& bal, const Tort& jobb);
	friend Tort operator-(const Tort& bal, const Tort& jobb);
	friend Tort operator*(const Tort& bal, const Tort& jobb);
	friend Tort operator/(const Tort& bal, const Tort& jobb);

	// Tort operator+(const Tort& other) const;
	// Tort operator-(const Tort& other) const;
	// Tort operator*(const Tort& other) const;
	// Tort operator/(const Tort& other) const;

	friend bool operator<(const Tort& bal, const Tort& jobb);
	friend bool operator>(const Tort& bal, const Tort& jobb);
	friend bool operator<=(const Tort& bal, const Tort& jobb);
	friend bool operator>=(const Tort& bal, const Tort& jobb);
	friend bool operator==(const Tort& bal, const Tort& jobb);
	friend bool operator!=(const Tort& bal, const Tort& jobb);

	// bool operator<(const Tort& other) const;
	// bool operator>(const Tort& other) const;
	// bool operator<=(const Tort& other) const;
	// bool operator>=(const Tort& other) const;
	// bool operator==(const Tort& other) const;
	// bool operator!=(const Tort& other) const;

	Tort& operator+=(const Tort& other);
	Tort& operator-=(const Tort& other);
	Tort& operator*=(const Tort& other);
	Tort& operator/=(const Tort& other);

	// friend Tort& operator+=(Tort& bal, const Tort& jobb);
	// friend Tort& operator-=(Tort& bal, const Tort& jobb);
	// friend Tort& operator*=(Tort& bal, const Tort& jobb);
	// friend Tort& operator/=(Tort& bal, const Tort& jobb);

	Tort& operator++();
	Tort operator++(int);
	Tort& operator--();
	Tort operator--(int);

	// friend Tort& operator++(Tort& t);
	// friend Tort operator++(Tort& t, int);
	// friend Tort& operator--(Tort& t);
	// friend Tort operator--(Tort& t, int);

	Tort& operator=(const Tort& other);

	explicit operator double() const;

	friend istream& operator>>(istream& is, Tort& t);
	friend ostream& operator<<(ostream& os, const Tort& t);
};

#endif