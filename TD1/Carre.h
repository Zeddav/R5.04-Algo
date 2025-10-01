#ifndef CARRE_H
#define CARRE_H

#include "ElementGraphique.h"
#include "Point.h"

class Carre : public ElementGraphique
{
private:
    int m_cote;

public:
    Carre();

    Carre(const Carre&);

    Carre(const Point &, int=0);

    virtual ~Carre();

    void definirCote(int);

    int cote() const;

    virtual void f();

    friend std::ostream& operator<<(std::ostream&, const Carre& );

};

#endif