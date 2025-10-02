#include "Carre.h"
#include "Cercle.h"
#include "ZoneDessin.h"
#include <iostream>

int main()
{
    // pas Zone z=new Zone() qd const par defaut mais juste Zone z;

    ZoneDessin<PEG> zoneD;
    Carre* carre1= new Carre(Point(1, 2), 1);
    Carre* carre2= new Carre(Point(11, 12), 2);
    Carre* carre3= new Carre(Point(1, 2), 1);

    zoneD.ajouter(carre1);
    zoneD.ajouter(carre2);
     zoneD.ajouter(carre3);

    std::cout << zoneD << std::endl;

    zoneD.eraseAll(new Carre(Point(1, 2), 1));

    std::cout << zoneD << std::endl;

    return 0;
}