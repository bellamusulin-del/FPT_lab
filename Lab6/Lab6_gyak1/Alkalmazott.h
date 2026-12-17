#ifndef ALKALMAZOTT_H
#define ALKALMAZOTT_H

#include "Szemely.h"

class Alkalmazott : public Szemely {
private:
    string email;
    string reszleg;
public:
    Alkalmazott(string CNP, string nev, string email, string reszleg);
    ~Alkalmazott();
    string getReszleg() const;
    string reszletek() const override;
};

#endif