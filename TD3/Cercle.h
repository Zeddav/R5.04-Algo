#ifndef CERCLE_H
#define CERCLE_H

#include "ElementGraphique.h"
#include "Point.h"

class Cercle : public ElementGraphique
{
private:
    int m_rayon;

public:
    Cercle();

    Cercle(const Cercle&);

    Cercle(const Point &, int=0);

    virtual ~Cercle();

    void definirRayon(int);

    int rayon() const;

    virtual void f();

    friend std::ostream& operator<<(std::ostream&, const Cercle& );

    bool operator==(const Cercle& opD) const;

    bool operator==(const ElementGraphique& opD) const;
    bool operator<(const ElementGraphique & opD) const;
    bool operator<(const Cercle& opD) const;

    bool operator>(const ElementGraphique & opD) const;
    bool operator>(const Cercle& opD) const;

};

#endif