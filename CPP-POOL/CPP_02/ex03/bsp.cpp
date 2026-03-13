
#include "Point.hpp"

//Shoelace Theorem:

Fixed get_t_area(Point const a, Point const b, Point const c)
{
    Fixed t_area;

    Fixed t1,t2,t3,devide_by_two(0.5f);

    t1 = a.get_x() * (b.get_y() - c.get_y());
    t2 = b.get_x() * (c.get_y() - a.get_y());
    t3 = c.get_x() * (a.get_y() - b.get_y());
    t_area = devide_by_two.toFloat() * (t1.toFloat() + t2.toFloat() + t3.toFloat());
    if(t_area.toFloat() < 0)
        return(t_area * -1);
    return(t_area);
}

bool bsp(Point const a, Point const b, Point const c, Point const point)
{
    const Fixed t_area = get_t_area(a,b,c);

    Fixed area1 = get_t_area(a,b,point);
    Fixed area2 = get_t_area(a,c,point);
    Fixed area3 = get_t_area(b,c,point);
    if (!(area1.getRawBits() && area2.getRawBits() && area3.getRawBits()))
        return false;
    const Fixed t_areas = area1 + area2 + area3;
    return t_area.getRawBits() == t_areas.getRawBits();
}
