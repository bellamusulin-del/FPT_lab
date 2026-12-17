#ifndef KACSACSORUEMLOS_H
#define KACSACSORUEMLOS_H

#include "Emlos.h"
#include "Madar.h"

class Kacsacsoruemlos : public Emlos, public Madar {
public:
    Kacsacsoruemlos(string faj, int eletkor, double hossz, int tollakSzama);
    virtual ~Kacsacsoruemlos();
    void heterotrof() const override;
    void szul() const override;
    void repul() const override;
    void keteltu() const;
};

#endif