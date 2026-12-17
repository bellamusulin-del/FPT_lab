#ifndef SZEMELY_H
#define SZEMELY_H

#include <string>
using namespace std;

class Szemely {
protected:
    string CNP;
    string nev;
public:
    Szemely(string CNP, string nev);
    virtual ~Szemely();
    virtual string reszletek() const = 0;
};

#endif