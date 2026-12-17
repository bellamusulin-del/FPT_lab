#include <cmath>
#include <stdexcept>
#include "Pont2D.h"

using namespace std;

bool Pont2D::traceBekapcsolva = true;

Pont2D::Pont2D() {
    this->x = 0;
    this->y = 0;
    if (Pont2D::traceBekapcsolva) cout << "[Pont2D] alap konstruktor" << endl;
}

Pont2D::Pont2D(double ujX, double ujY) {
    this->x = ujX;
    this->y = ujY;
    if (Pont2D::traceBekapcsolva) cout << "[Pont2D] parameteres konstruktor" << endl;
}

Pont2D::Pont2D(const Pont2D& masik) {
    this->x = masik.x;
    this->y = masik.y;
    if (Pont2D::traceBekapcsolva) cout << "[Pont2D] masolo konstruktor" << endl;
}

Pont2D::~Pont2D() {
    if (Pont2D::traceBekapcsolva) cout << "[Pont2D] destruktor" << endl;
}

Pont2D& Pont2D::operator=(const Pont2D& masik) {
    if (this != &masik) {
        this->x = masik.x;
        this->y = masik.y;
    }
    return *this;
}

double Pont2D::getX() const {
    return this->x;
}

double Pont2D::getY() const {
    return this->y;
}

bool Pont2D::operator<(const Pont2D& masik) const {
    if (this->x != masik.x) {
        return this->x < masik.x;
    }
    return this->y < masik.y;
}

bool Pont2D::operator>(const Pont2D& masik) const {
    return masik < *this;
}

bool Pont2D::operator<=(const Pont2D& masik) const {
    return !(masik < *this);
}

bool Pont2D::operator>=(const Pont2D& masik) const {
    return !(*this < masik);
}

bool Pont2D::operator==(const Pont2D& masik) const {
    return this->x == masik.x && this->y == masik.y;
}

bool Pont2D::operator!=(const Pont2D& masik) const {
    return !(*this == masik);
}

Pont2D& Pont2D::operator+=(const Pont2D& masik) {
    this->x += masik.x;
    this->y += masik.y;
    return *this;
}

Pont2D& Pont2D::operator-=(const Pont2D& masik) {
    this->x -= masik.x;
    this->y -= masik.y;
    return *this;
}

Pont2D& Pont2D::operator*=(const Pont2D& masik) {
    this->x *= masik.x;
    this->y *= masik.y;
    return *this;
}

Pont2D& Pont2D::operator/=(const Pont2D& masik) {
    if (masik.x == 0 || masik.y == 0) {
        throw invalid_argument("Pont2D: osztas nullaval");
    }
    this->x /= masik.x;
    this->y /= masik.y;
    return *this;
}

Pont2D& Pont2D::operator++() {
    this->x += 1;
    this->y += 1;
    return *this;
}

Pont2D& Pont2D::operator--() {
    this->x -= 1;
    this->y -= 1;
    return *this;
}

double Pont2D::tavolsag(const Pont2D& masik) const {
    double kulonbsegX = this->x - masik.x;
    double kulonbsegY = this->y - masik.y;
    return sqrt(kulonbsegX * kulonbsegX + kulonbsegY * kulonbsegY);
}

ostream& operator<<(ostream& os, const Pont2D& pont) {
    os << "(" << pont.x << ", " << pont.y << ")";
    return os;
}

istream& operator>>(istream& is, Pont2D& pont) {
    is >> pont.x;
    is >> pont.y;
    return is;
}

Pont2D operator+(Pont2D elso, const Pont2D& masodik) {
    elso += masodik;
    return elso;
}

Pont2D operator-(Pont2D elso, const Pont2D& masodik) {
    elso -= masodik;
    return elso;
}

Pont2D operator*(Pont2D elso, const Pont2D& masodik) {
    elso *= masodik;
    return elso;
}

Pont2D operator/(Pont2D elso, const Pont2D& masodik) {
    elso /= masodik;
    return elso;
}