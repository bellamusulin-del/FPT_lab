#include <cmath>
#include <stdexcept>
#include "Pont3D.h"

using namespace std;

Pont3D::Pont3D() : Pont2D() {
    this->z = 0;
    if (Pont2D::traceBekapcsolva) cout << "[Pont3D] alap konstruktor" << endl;
}

Pont3D::Pont3D(double ujX, double ujY, double ujZ) : Pont2D(ujX, ujY) {
    this->z = ujZ;
    if (Pont2D::traceBekapcsolva) cout << "[Pont3D] parameteres konstruktor" << endl;
}

Pont3D::Pont3D(const Pont3D& masik) : Pont2D(masik) {
    this->z = masik.z;
    if (Pont2D::traceBekapcsolva) cout << "[Pont3D] masolo konstruktor" << endl;
}

Pont3D::~Pont3D() {
    if (Pont2D::traceBekapcsolva) cout << "[Pont3D] destruktor" << endl;
}

Pont3D& Pont3D::operator=(const Pont3D& masik) {
    if (this != &masik) {
        Pont2D::operator=(masik);
        this->z = masik.z;
    }
    return *this;
}

double Pont3D::getZ() const {
    return this->z;
}

bool Pont3D::operator<(const Pont3D& masik) const {
    if (Pont2D::operator!=(masik)) {
        return Pont2D::operator<(masik);
    }
    return this->z < masik.z;
}

bool Pont3D::operator>(const Pont3D& masik) const {
    return masik < *this;
}

bool Pont3D::operator<=(const Pont3D& masik) const {
    return !(masik < *this);
}

bool Pont3D::operator>=(const Pont3D& masik) const {
    return !(*this < masik);
}

bool Pont3D::operator==(const Pont3D& masik) const {
    return Pont2D::operator==(masik) && this->z == masik.z;
}

bool Pont3D::operator!=(const Pont3D& masik) const {
    return !(*this == masik);
}

Pont3D& Pont3D::operator+=(const Pont3D& masik) {
    Pont2D::operator+=(masik);
    this->z += masik.z;
    return *this;
}

Pont3D& Pont3D::operator-=(const Pont3D& masik) {
    Pont2D::operator-=(masik);
    this->z -= masik.z;
    return *this;
}

Pont3D& Pont3D::operator*=(const Pont3D& masik) {
    Pont2D::operator*=(masik);
    this->z *= masik.z;
    return *this;
}

Pont3D& Pont3D::operator/=(const Pont3D& masik) {
    if (masik.z == 0) {
        throw invalid_argument("Pont3D: osztas nullaval");
    }
    Pont2D::operator/=(masik);
    this->z /= masik.z;
    return *this;
}

Pont3D& Pont3D::operator++() {
    Pont2D::operator++();
    this->z += 1;
    return *this;
}

Pont3D& Pont3D::operator--() {
    Pont2D::operator--();
    this->z -= 1;
    return *this;
}

double Pont3D::tavolsag(const Pont3D& masik) const {
    double vizszintesTavolsag = Pont2D::tavolsag(masik);
    double kulonbsegZ = this->z - masik.z;
    return sqrt(vizszintesTavolsag * vizszintesTavolsag + kulonbsegZ * kulonbsegZ);
}

ostream& operator<<(ostream& os, const Pont3D& pont) {
    os << "(" << pont.getX() << ", " << pont.getY() << ", " << pont.z << ")";
    return os;
}

istream& operator>>(istream& is, Pont3D& pont) {
    is >> static_cast<Pont2D&>(pont);
    is >> pont.z;
    return is;
}

Pont3D operator+(Pont3D elso, const Pont3D& masodik) {
    elso += masodik;
    return elso;
}

Pont3D operator-(Pont3D elso, const Pont3D& masodik) {
    elso -= masodik;
    return elso;
}

Pont3D operator*(Pont3D elso, const Pont3D& masodik) {
    elso *= masodik;
    return elso;
}

Pont3D operator/(Pont3D elso, const Pont3D& masodik) {
    elso /= masodik;
    return elso;
}