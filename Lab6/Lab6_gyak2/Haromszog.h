#ifndef HAROMSZOG_H
#define HAROMSZOG_H

const double EPSZILON = 1e-9;

class Haromszog {
protected:
    double a, b, c;
    static int epitesek;
    void rendez(double x[3]) const;
public:
    Haromszog(double a, double b, double c);
    virtual ~Haromszog();
    virtual double terulet() const;
    virtual double kerulet() const;
    double heronTerulet() const;
    static int getEpitesek();
    static void nullazEpitesek();
};

#endif