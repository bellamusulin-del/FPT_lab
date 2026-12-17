#ifndef ALKALMAZOTT_H
#define ALKALMAZOTT_H

#include <iostream>

class Alkalmazott {
protected:
    double oraber = 5.5;
    int oraszam;

public:
    Alkalmazott(int kezdoOraszam = 0, double kezdoOraber = 5.5);
    Alkalmazott(const Alkalmazott& masik);
    ~Alkalmazott();
    Alkalmazott& operator=(const Alkalmazott& masik);

    double getFizetes() const;
    int getOraszam() const;
    double getOraber() const;

    friend std::ostream& operator<<(std::ostream& os, const Alkalmazott& alkalmazott);
    friend std::istream& operator>>(std::istream& is, Alkalmazott& alkalmazott);
};

#endif