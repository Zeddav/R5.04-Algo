#include "Cercle.h"
#include "ElementGraphique.h"

Cercle::Cercle()
    : ElementGraphique()
    , m_rayon(0)
{
}

Cercle::Cercle(const Cercle& other)
    : ElementGraphique(other)
    , m_rayon(other.m_rayon)
{
}

Cercle::Cercle(const Point& p, int cote)
    : ElementGraphique(p)
    , m_rayon(cote)
{
}

Cercle::~Cercle() { }

void Cercle::definirRayon(int cote)
{
    m_rayon = cote;
}

int Cercle::rayon() const
{
    return m_rayon;
}

void Cercle::f()
{
}

std::ostream& operator<<(std::ostream& os, const Cercle& cercle)
{
    os << "Cercle : rayon=" << cercle.m_rayon << " " << static_cast<const ElementGraphique&>(cercle);
    return os;
}

bool Cercle::operator==(const Cercle& opD) const
{
    return (this->rayon() == opD.rayon()) && (this->ElementGraphique::operator==(opD));
}
bool Cercle::operator==(const ElementGraphique& opD) const
{
    if (typeid(opD) == typeid(*this))
    {
        // return ((*this) == (Cercle &) opD);
        return ((*this) == static_cast<const Cercle&>(opD));
    }
    else
    {
        return false;
    }
}


bool Cercle::operator<(const Cercle& opD) const
{
    if (this->ElementGraphique::operator<(opD))
    {
        return true;
    }
    if (this->ElementGraphique::operator==(opD))
    {
        if (this->rayon() < opD.rayon())
        {
            return true;
        }
    }
    return false;
}

bool Cercle::operator<(const ElementGraphique & opD) const
{
 if (typeid(opD) == typeid(*this))
 {
 //return ((*this) < (Cercle &) opD);
 return ((*this) < static_cast<const Cercle &> (opD));
 }
 return (typeid(*this).name() < typeid(opD).name());
}





bool Cercle::operator>(const Cercle& opD) const
{
    if (this->ElementGraphique::operator<(opD))
    {
        return true;
    }
    if (this->ElementGraphique::operator==(opD))
    {
        if (this->rayon() > opD.rayon())
        {
            return true;
        }
    }
    return false;
}

bool Cercle::operator>(const ElementGraphique & opD) const
{
 if (typeid(opD) == typeid(*this))
 {
 return ((*this) > static_cast<const Cercle &> (opD));
 }
 return (typeid(*this).name() > typeid(opD).name());
}
