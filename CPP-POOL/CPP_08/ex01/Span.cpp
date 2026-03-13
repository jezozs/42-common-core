#include "Span.hpp"
#include <stdexcept>
#include <algorithm>

Span::Span(unsigned int n):N(n){
}

Span::~Span(){
}

Span::Span(const Span &other){
    *this = other;
}

Span& Span::operator=(const Span &other){
    if (this != &other){
        this->N = other.N;
        this->nums = other.nums;
    }
    return *this;
}

void Span::addNumber(int num)
{
    if(nums.size() == N)
        throw std::out_of_range("Span: out of range!");
    nums.insert(num);
}

long Span::longestSpan()
{
    if(nums.size() < 2)
        throw std::out_of_range("longestSpan(): Span have to be at least two elements");

    long v1 = *(--nums.end());
    long v2 = *(nums.begin());

    return (v1 - v2);
}

long Span::shortestSpan()
{
    if(nums.size() < 2)
        throw std::out_of_range("shortestSpan(): Span need to have at least two elements");
    long prev = *nums.begin();
    std::multiset<int>::iterator it = ++nums.begin();
    long min = *it - prev;
    while(it != nums.end())
    {
        min = std::min(min,*it - prev);
        prev = *it;
        it++;
    }
    return min;
}

