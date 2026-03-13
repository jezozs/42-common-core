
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
        std::ostream& operator<<(std::ostream& os);
};

std::ostream& operator<<(std::ostream& cout,const Fixed& fixed);
#endif