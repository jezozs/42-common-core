
#include "Point.hpp"


Point::Point():x(0),y(0)
{}

Point::Point(const Point& other):x(other.x),y(other.y)
{}

Point::Point(const float x, const float y):x(x),y(y)
{}

Point& Point::operator=(const Point& other)
{
    (void)other;
    return *this;
}
Point::~Point(){}

Fixed Point::get_x()const
{
    return x;
}

Fixed Point::get_y()const
{
    return y;
}