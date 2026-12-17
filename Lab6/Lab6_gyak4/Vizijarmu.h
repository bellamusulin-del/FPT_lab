#ifndef VIZIJARMU_H
#define VIZIJARMU_H

#include "Jarmu.h"

class ViziJarmu : public virtual Jarmu {
protected:
    double merules;
public:
    ViziJarmu(string marka, int ar, double merules);
    virtual ~ViziJarmu();
    void kiirSpecifikacio() const override;
};

#endif