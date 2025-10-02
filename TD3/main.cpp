#include "Carre.h"
#include "Cercle.h"
#include "ZoneDessin.h"
#include <iostream>

int main()
{
    // pas Zone z=new Zone() qd const par defaut mais juste Zone z;

    ZoneDessin<PEG,string> zoneD;
    Carre* carre1= new Carre(Point(1, 2), 1);
    Carre* carre2= new Carre(Point(11, 12), 2);

    zoneD.ajouter(carre1,"Carre 1");
    zoneD.ajouter(carre2, "Carre 2");

    std::cout << zoneD << std::endl;

    zoneD.enlever(carre2);

    std::cout << zoneD << std::endl;

    return 0;
}