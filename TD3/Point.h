#ifndef POINT_H
#define POINT_H

#include <iostream>

class Point
{
private:
    int m_x;
    int m_y;

public:
    Point();

    Point(const Point&);

    Point(int, int);

    virtual ~Point();

    void placer(int, int);

    int x() const;

    int y() const;

    friend std::ostream& operator<<(std::ostream& os, const Point& point);

    bool operator==(const Point & ) const;
    bool operator<(const Point & ) const;
    bool operator>(const Point & ) const;
};

#endif