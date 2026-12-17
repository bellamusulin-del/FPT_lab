#ifndef EMLOS_H
#define EMLOS_H

#include "Allat.h"

class Emlos : public OROKLES Allat {
protected:
    double hossz;
public:
    Emlos(string faj, int eletkor, double hossz);
    virtual ~Emlos();
    void heterotrof() const override;
    virtual void szul() const;
    double getHossz() const;
    void setHossz(double hossz);
};

#endif