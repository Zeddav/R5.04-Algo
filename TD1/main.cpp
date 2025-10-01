#include "Cercle.h"
#include "Carre.h"
#include <iostream>

int main(){

    Carre carre1;
    Cercle cercle1;
    Cercle cercle2(Point(5,7),6);
    Carre carre2(Point(5,7),6);

    std::cout<<carre1<<std::endl;
    std::cout<<carre2<<std::endl;
    std::cout<<cercle1<<std::endl;
    std::cout<<cercle2<<std::endl;

    return 0;

}