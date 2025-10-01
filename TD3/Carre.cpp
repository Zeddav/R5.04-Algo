#include "Carre.h"
#include "ElementGraphique.h"

Carre::Carre()
    : ElementGraphique()
    , m_cote(0)
{
}

Carre::Carre(const Carre& other)
    : ElementGraphique(other)
    , m_cote(other.m_cote)
{
}

Carre::Carre(const Point& p, int cote)
    : ElementGraphique(p)
    , m_cote(cote)
{
}

Carre::~Carre() { }

void Carre::definirCote(int cote)
{
    m_cote = cote;
}

int Carre::cote() const
{
    return m_cote;
}

void Carre::f()
{
}

std::ostream& operator<<(std::ostream& os, const Carre& carre)
{
    os << "Carre : cote=" << carre.m_cote << " " << static_cast<const ElementGraphique&>(carre);
    return os;
}

bool Carre::operator==(const Carre& opD) const
{
    return (this->cote() == opD.cote()) && (this->ElementGraphique::operator==(opD));
}
bool Carre::operator==(const ElementGraphique& opD) const
{
    if (typeid(opD) == typeid(*this))
    {
        // return ((*this) == (Carre &) opD);
        return ((*this) == static_cast<const Carre&>(opD));
    }
    return false;
}

bool Carre::operator<(const Carre& opD) const
{
    if (this->ElementGraphique::operator<(opD))
    {
        return true;
    }
    if (this->ElementGraphique::operator==(opD))
    {
        if (this->cote() < opD.cote())
        {
            return true;
        }
    }
    return false;
}

bool Carre::operator<(const ElementGraphique& opD) const
{
    if (typeid(opD) == typeid(*this))
    {
        // return ((*this) < (Carre &) opD);
        return ((*this) < static_cast<const Carre&>(opD));
    }
    return (typeid(*this).name() < typeid(opD).name());
}

bool Carre::operator>(const Carre& opD) const
{
    if (this->ElementGraphique::operator<(opD))
    {
        return true;
    }
    if (this->ElementGraphique::operator==(opD))
    {
        if (this->cote() > opD.cote())
        {
            return true;
        }
    }
    return false;
}

bool Carre::operator>(const ElementGraphique& opD) const
{
    if (typeid(opD) == typeid(*this))
    {
        // return ((*this) < (Carre &) opD);
        return ((*this) > static_cast<const Carre&>(opD));
    }
    return (typeid(*this).name() > typeid(opD).name());
}