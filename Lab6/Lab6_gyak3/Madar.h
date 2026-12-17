#ifndef MADAR_H
#define MADAR_H

#include "Allat.h"

class Madar : public OROKLES Allat {
protected:
    int tollakSzama;
public:
    Madar(string faj, int eletkor, int tollakSzama);
    virtual ~Madar();
    void heterotrof() const override;
    virtual void repul() const;
    int getTollakSzama() const;
    void setTollakSzama(int tollakSzama);
};

#endif