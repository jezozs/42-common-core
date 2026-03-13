#ifndef SPAN_HPP
#define SPAN_HPP

#include <iostream>
#include <set>

class Span {
    private:
        unsigned int N;
        std::multiset<int> nums;
        public:
        Span(unsigned int n);
        ~Span();
        Span(const Span &assign);
        Span& operator=(const Span &assign);
        void addNumber(int num);
        long longestSpan();
        long shortestSpan();

        template <typename IT>
        void addNumbers(IT begin, IT end);
};

template <typename IT>
void Span::addNumbers(IT begin, IT end)
{
    IT it = begin;
    while(it != end)
    {
        this->addNumber(*it);
        it++;
    }
}
#endif
