#ifndef MANAGER_H
#define MANAGER_H

#include <iostream>
#include "Alkalmazott.h"

class Manager : public Alkalmazott {
private:
    int beosztottakSzama;

public:
    Manager(int kezdoOraszam = 0, double kezdoOraber = 5.5, int kezdoBeosztottakSzama = 0);
    Manager(const Manager& masik);
    ~Manager();
    Manager& operator=(const Manager& masik);

    double getFizetes() const;
    int getBeosztottakSzama() const;

    friend std::ostream& operator<<(std::ostream& os, const Manager& manager);
    friend std::istream& operator>>(std::istream& is, Manager& manager);
};

#endif