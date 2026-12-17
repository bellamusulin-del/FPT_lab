#include <iostream>
#include "Jarmu.h"
#include "SzarazfoldiJarmu.h"
#include "ViziJarmu.h"
#include "KeteltuJarmu.h"

int main() {
    KeteltuJarmu a("Amphicar", 2000, 4, 1.5, 110);
    a.kiirSpecifikacio();

    cout << endl;
    Jarmu* p = new KeteltuJarmu("Gibbs", 3000, 4, 2.0, 120);
    p->kiirSpecifikacio();
    delete p;

    cout << endl;
    return 0;
}