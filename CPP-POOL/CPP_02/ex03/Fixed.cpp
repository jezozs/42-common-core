
#include "Fixed.hpp"

Fixed::Fixed()
{
    fixed_point = 0;
}

Fixed::Fixed(const Fixed& Original)
{
    *this = Original;
}

Fixed& Fixed::operator=(const Fixed& Original)
{
    fixed_point = Original.getRawBits();
    return *this;
}

Fixed::~Fixed(){}

int Fixed::getRawBits( void )const
{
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

bool Fixed::operator>(const Fixed& other){
    return this->fixed_point > other.fixed_point;
}

bool Fixed::operator<(const Fixed& other){
    return this->fixed_point < other.fixed_point;
}

bool Fixed::operator>=(const Fixed& other){
    return this->fixed_point >= other.fixed_point;
}

bool Fixed::operator<=(const Fixed& other){
    return this->fixed_point <= other.fixed_point;
}

bool Fixed::operator==(const Fixed& other){
    return this->fixed_point == other.fixed_point;
}

bool Fixed::operator!=(const Fixed& other){
    return this->fixed_point != other.fixed_point;
}

Fixed Fixed::operator+(const Fixed& other){
    Fixed total;
    total.fixed_point = (this->toFloat() + other.toFloat()) * (1 << frac_bit);
    return total;
}

Fixed Fixed::operator-(const Fixed& other){
    Fixed total;
    total.fixed_point = (this->toFloat() - other.toFloat()) * (1 << frac_bit);
    return total;
}

Fixed Fixed::operator*(const Fixed& other){
    Fixed total;
    total.fixed_point = this->toFloat() * other.toFloat() * (1 << frac_bit);
    return total;
}

Fixed Fixed::operator/(const Fixed& other){
    Fixed total;
    total.fixed_point = this->toFloat() / other.toFloat() * (1 << frac_bit);
    return total;
}

Fixed& Fixed::operator++(void){
    fixed_point += 1;
    return *this;
}

Fixed Fixed::operator++(int){
    Fixed before = *this;
    fixed_point +=1;
    return before;
}

Fixed& Fixed::operator--(void){
    fixed_point -= 1;
    return *this;
}
Fixed Fixed::operator--(int){
    Fixed before = *this;
    fixed_point-= 1;
    return before;
}

Fixed& Fixed::min(Fixed& fixed,Fixed& fixed2)
{
    if(fixed.fixed_point > fixed2.fixed_point)
        return fixed2;
    else
        return fixed;
}

const Fixed& Fixed::min(const Fixed& fixed,const Fixed& fixed2){
    if(fixed.fixed_point > fixed2.fixed_point)
        return fixed2;
    else
        return fixed;
}

Fixed& Fixed::max(Fixed& fixed,Fixed& fixed2){
    if(fixed.fixed_point < fixed2.fixed_point)
        return fixed2;
    else
        return fixed;
}

const Fixed& Fixed::max(const Fixed& fixed,const Fixed& fixed2){
    if(fixed.fixed_point < fixed2.fixed_point)
        return fixed2;
    else
        return fixed;
}