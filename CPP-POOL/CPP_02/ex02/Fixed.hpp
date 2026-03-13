
#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed{
    private:
        int fixed_point;
        static const int frac_bit = 8;
    public:
        Fixed();
        Fixed(const Fixed& Original);
        Fixed& operator=(const Fixed& Original);
        ~Fixed();
        int getRawBits( void )const;
        void setRawBits(int const raw);


        Fixed(const int value);
        Fixed(const float fvalue);
        float toFloat(void) const;
        int toInt(void) const;


        bool operator>(const Fixed& other);
        bool operator<(const Fixed& other);
        bool operator>=(const Fixed& other);
        bool operator<=(const Fixed& other);
        bool operator==(const Fixed& other);
        bool operator!=(const Fixed& other);

        Fixed operator+(const Fixed& other);
        Fixed operator-(const Fixed& other);        
        Fixed operator*(const Fixed& other);        
        Fixed operator/(const Fixed& other);

        Fixed& operator++(void);
        Fixed operator++(int);
        Fixed& operator--(void);
        Fixed operator--(int);

        static Fixed& min(Fixed& fixed,Fixed& fixed2);
        static const Fixed& min(const Fixed& fixed,const Fixed& fixed2);
        static Fixed& max(Fixed& fixed,Fixed& fixed2);
        static const Fixed& max(const Fixed& fixed,const Fixed& fixed2);
};

std::ostream& operator<<(std::ostream& cout,const Fixed& fixed);

#endif