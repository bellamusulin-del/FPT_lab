#ifndef DIAK_H
#define DIAK_H

#include "Szemely.h"

class Diak : public Szemely {
private:
    string email;
    int jegy;
public:
    Diak(string CNP, string nev, string email, int jegy);
    ~Diak();
    int getJegy() const;
    string reszletek() const override;
};

#endif