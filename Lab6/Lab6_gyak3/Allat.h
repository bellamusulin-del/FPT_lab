#ifndef ALLAT_H
#define ALLAT_H

#include <string>
using namespace std;

#ifdef NINCS_VIRTUAL
#define OROKLES
#else
#define OROKLES virtual
#endif

class Allat {
protected:
    string faj;
    int eletkor;
public:
    Allat(string faj, int eletkor);
    virtual ~Allat();
    virtual void heterotrof() const = 0;
    string getFaj() const;
    void setFaj(string faj);
    int getEletkor() const;
    void setEletkor(int eletkor);
};

#endif