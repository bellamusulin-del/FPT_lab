#ifndef JARMU_H
#define JARMU_H

#include <string>
using namespace std;

class Jarmu {
protected:
    string marka;
    int ar;
public:
    Jarmu(string marka, int ar);
    virtual ~Jarmu();
    virtual void kiirSpecifikacio() const;
};

#endif