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
    Carre* carre3= new Carre(Point(10, 7), 10);
    Carre* carre4= new Carre(Point(10, 10), 6);
    Cercle* cercle3 = new Cercle(Point(10, 7), 10);

    zoneD.ajouter(carre1);
    zoneD.ajouter(cercle1);
    zoneD.ajouter(cercle2);
    zoneD.ajouter(carre2);

    std::cout << zoneD << std::endl;

    zoneD.enlever(*cercle1);

    std::cout << zoneD << std::endl;


    auto trouve = zoneD.recherche(*cercle2);
    std::cout<<"trouve1 "<<*trouve<<endl;


    zoneD.ajouter(carre3);
    zoneD.ajouter(carre4);
    zoneD.ajouter(cercle3);

    auto premier = zoneD.getFirst();

    cout<<"First"<<*premier<<endl;

    return 0;
}