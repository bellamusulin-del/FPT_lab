#ifndef SZARAZFOLDIJARMU_H
#define SZARAZFOLDIJARMU_H

#include "Jarmu.h"

class SzarazfoldiJarmu : public virtual Jarmu {
protected:
    int kerekekSzama;
public:
    SzarazfoldiJarmu(string marka, int ar, int kerekekSzama);
    virtual ~SzarazfoldiJarmu();
    void kiirSpecifikacio() const override;
};

#endif