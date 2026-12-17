#ifndef TANAR_H
#define TANAR_H

#include "Szemely.h"

class Tanar : public Szemely {
private:
    string email;
    string tantargy;
public:
    Tanar(string CNP, string nev, string email, string tantargy);
    ~Tanar();
    string getTantargy() const;
    string reszletek() const override;
};

#endif