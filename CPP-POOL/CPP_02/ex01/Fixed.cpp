
#include "Fixed.hpp"

Fixed::Fixed()
{
    std::cout << "Default constructor called" << std::endl;
    fixed_point = 0;
}

Fixed::Fixed(const Fixed& Original)
{
    std::cout << "Copy constructor called" << std::endl;
    *this = Original;
}

Fixed& Fixed::operator=(const Fixed& Original)
{
    std::cout << "Copy assignment operator called" << std::endl;
    fixed_point = Original.getRawBits();
    return *this;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

int Fixed::getRawBits( void )const
{
    std::cout << "getRawBits member function called" << std::endl;
    return fixed_point;
}

void Fixed::setRawBits(int const raw)
{
   fixed_point = raw;
}

Fixed::Fixed(const int value)
{
    fixed_point = value * (1 << frac_bit);
}

Fixed::Fixed(const float fvalue)
{
    fixed_point = roundf(fvalue * (1 << frac_bit));
}

float Fixed::toFloat(void)const
{
    return (float)fixed_point / (1 << frac_bit);
}

int Fixed::toInt(void ) const
{
    return fixed_point / (1 << frac_bit);
}
std::ostream& operator<<(std::ostream& cout,const Fixed& fixed)
{
    cout << fixed.toFloat();
    return cout;
}