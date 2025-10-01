#include "ElementGraphique.h"

ElementGraphique::ElementGraphique()
    : m_point()
{
}

ElementGraphique::ElementGraphique(const ElementGraphique& autre)
    : m_point(autre.m_point)
{
}

ElementGraphique::ElementGraphique(const Point& p)
    : m_point(p)
{
}

ElementGraphique::~ElementGraphique()
{
}

void ElementGraphique::placer(const Point& newPoint)
{
    m_point.placer(newPoint.x(), newPoint.y());
}

Point ElementGraphique::position() const
{
    return m_point;
}

std::ostream& operator<<(std::ostream& os, const ElementGraphique& elt)
{
    os << "ElementGraphique : " << elt.m_point;
    return os;
}

bool ElementGraphique::operator==(const ElementGraphique& opD) const
{
    return (this->m_point == opD.m_point);
}

bool ElementGraphique::operator<(const ElementGraphique& opD) const
{
    return ((*this).m_point < opD.m_point);
}


bool ElementGraphique::operator>(const ElementGraphique& opD) const
{
    return ((*this).m_point > opD.m_point);
}
