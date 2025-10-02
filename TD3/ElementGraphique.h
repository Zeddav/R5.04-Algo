#ifndef ELEMENTGRAPHIQUE_H
#define ELEMENTGRAPHIQUE_H
#include "Point.h"

class ElementGraphique
{
private:
    Point m_point;

public:
    ElementGraphique();

    ElementGraphique(const ElementGraphique&);

    ElementGraphique(const Point&);

    virtual ~ElementGraphique();

    void placer(const Point&);

    Point position() const;

    virtual void f() = 0;

    friend std::ostream& operator<<(std::ostream&, const ElementGraphique&);

    virtual bool operator==(const ElementGraphique&) const; // methode const qd modfie pas l'instance
    virtual bool operator<(const ElementGraphique& ) const;

    virtual bool operator>(const ElementGraphique& ) const;

};


#endif
