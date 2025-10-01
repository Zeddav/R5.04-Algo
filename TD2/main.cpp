#include "Carre.h"
#include "Cercle.h"
#include "ZoneDessin.h"
#include <iostream>

int main()
{

    ZoneDessin zoneD;
    Carre* carre1= new Carre();
    Cercle* cercle1=new Cercle();
    Cercle* cercle2 = new Cercle(Point(5, 7), 6);
    Carre* carre2= new Carre(Point(5, 7), 6);

    zoneD.ajouterFin(static_cast<ElementGraphique*>(carre1));
    zoneD.ajouterFin(static_cast<ElementGraphique*>(cercle1));
    zoneD.ajouterFin(static_cast<ElementGraphique*>(cercle2));
    zoneD.ajouterFin(static_cast<ElementGraphique*>(carre2));

    std::cout << zoneD << std::endl;

    zoneD.enlever(1);

    std::cout << zoneD << std::endl;

    int ind = zoneD.indice(static_cast<const ElementGraphique&>(*cercle2));
    
    std::cout<<ind<<endl;

    int ind2 = zoneD.indice2(static_cast<const ElementGraphique&>(*cercle2));
    
    std::cout<<ind2<<endl;

    return 0;
}