#include "Point.h"

Point::Point()
    : m_x(0)
    , m_y(0)
{
}

Point::Point(const Point& other)
    : m_x(other.m_x)
    , m_y(other.m_y)
{
}

Point::Point(int x, int y)
    : m_x(x)
    , m_y(y)
{
}

Point::~Point() { }

void Point::placer(int x, int y)
{
    m_x = x;
    m_y = y;
}

int Point::x() const
{
    return m_x;
}

int Point::y() const
{
    return m_y;
}

std::ostream& operator<<(std::ostream& os, const Point& point)
{
    os << "Point : x=" << point.m_x << ", y=" << point.m_y;
    return os;
}

bool Point::operator==(const Point& opD) const
{
    return ((this->m_x == opD.m_x) && (this->m_y == opD.m_y));
}

bool Point::operator<(const Point& opD) const
{
    if (this->m_x < opD.m_x)
    {
        return true;
    }
    if (this->m_x > opD.m_x)
    {
        return false;
    }
    return this->m_y < opD.m_y;
}



bool Point::operator>(const Point& opD) const
{
    if (this->m_x > opD.m_x)
    {
        return true;
    }
    if (this->m_x < opD.m_x)
    {
        return false;
    }
    return this->m_y > opD.m_y;
}
