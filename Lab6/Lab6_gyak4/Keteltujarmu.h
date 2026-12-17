#ifndef KETELTUJARMU_H
#define KETELTUJARMU_H

#include "SzarazfoldiJarmu.h"
#include "ViziJarmu.h"

class KeteltuJarmu : public SzarazfoldiJarmu, public ViziJarmu {
private:
    int maxSebesseg;
public:
    KeteltuJarmu(string marka, int ar, int kerekekSzama, double merules, int maxSebesseg);
    virtual ~KeteltuJarmu();
    void kiirSpecifikacio() const override;
};

#endif