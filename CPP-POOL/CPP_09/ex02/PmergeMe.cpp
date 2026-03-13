#include "PmergeMe.hpp"


PmergeMe::PmergeMe(){

}

PmergeMe::~PmergeMe(){
    
}

PmergeMe::PmergeMe(const PmergeMe& other){
    *this = other;
}

PmergeMe& PmergeMe::operator=(const PmergeMe& other){
    if(this == &other)
    {
        numbers = other.numbers;
        vector_list = other.vector_list;
        vector_time = other.vector_time;
        deque_list = other.deque_list;
        deque_time = other.deque_time;
    }
    return *this;
}

void PmergeMe::checkSyntax(char *arg)
{
    if(arg[0] == '-')
        throw std::runtime_error("positive integers only!");
    for(int i = 0; arg[i];i++)
    {
        if(!std::isdigit(arg[i]) && arg[i] != '+')
            throw std::runtime_error("invalid chars!");
        if(arg[i] == '+' && (i || !std::isdigit(arg[i+1])))
            throw std::runtime_error("wrong syntax!");
    }
}

void  PmergeMe::setNumbers(char **av)
{
    for(int i = 0;av[i];i++)
    {
        checkSyntax(av[i]);
        long number = std::strtol(av[i],NULL,10);
        if(number > INT_MAX)
            throw std::runtime_error("too long value!");
        numbers.push_back(number);
    }
    if(numbers.empty())
        throw std::runtime_error("list is empty!");
    // for(std::vector<int>::iterator it = numbers.begin();it != numbers.end();it++)
    // {
    //     if(std::find(it + 1,numbers.end(),*it) != numbers.end())
    //         throw std::runtime_error("No dupblicate numbers!");
    // }
}

int jacobsthal(int n) {
    if (n == 0) 
        return 0;
    if (n == 1) 
        return 1;
    return jacobsthal(n - 1) + 2 * jacobsthal(n - 2);
}

std::vector<int> v_list_jacob_seq(size_t size)
{
    std::vector<int> jacob;
    std::vector<int> ret;

    size_t i = 0;
    while(1)
    {
        int number = jacobsthal(i++);
        if(number >= (int)size)
            break;
        std::vector<int>::iterator at = std::find(jacob.begin(),jacob.end(),number);
        if(at == jacob.end())
            jacob.push_back(number);
    }
    int prev = 1;
    for(size_t i = 0; i < jacob.size();i++)
    {
        ret.push_back(jacob[i]);
        int next = jacob[i] - 1;
        while(next > prev)
        {
            ret.push_back(next);
            next--;
        }
        prev = jacob[i];
    }
    while(size--)
    {
        std::vector<int>::iterator at = std::find(ret.begin(),ret.end(),size);
        if(at == ret.end())
            ret.push_back(size);
    }
    return ret;
}


void PmergeMe::sortVectorList(std::vector<int> &list)
{
    if(list.size() <= 1)
        return;
    std::vector<std::pair<int,int> > paires;
    for(size_t i = 0; (i + 1) < list.size();i+=2)
    {
        int number1 = list[i];
        int number2 = list[i+1];
        if(number1 > number2)
            paires.push_back(std::make_pair(number2,number1));
        else
            paires.push_back(std::make_pair(number1,number2));
    }
    std::vector<int> big;
    std::vector<int> small;
    for(size_t i = 0; i < paires.size();i++)
    {
        big.push_back(paires[i].second);
        small.push_back(paires[i].first);
    }
    bool is_odd = list.size() % 2;
    int odd;
    if(is_odd)
        odd = list.back();
    sortVectorList(big);
    std::vector<int> seq = v_list_jacob_seq(small.size());
    for(size_t i = 0; i < seq.size();i++)
    {
        std::vector<int>::iterator at= std::lower_bound(big.begin(),big.end(),small[seq[i]]);
        big.insert(at,small[seq[i]]);
    }
    if(is_odd)
    {
        std::vector<int>::iterator it = std::lower_bound(big.begin(),big.end(),odd);
        big.insert(it,odd);
    }
    list = big;
}

size_t get_time_now()
{
    struct timeval tv;
    gettimeofday(&tv,NULL);
    return tv.tv_sec * 1000000 + tv.tv_usec;
}

size_t PmergeMe::sortVector()
{
    size_t start_time = get_time_now();
    for(size_t i = 0;i < numbers.size();i++)
        vector_list.push_back(numbers[i]);
    sortVectorList(vector_list);
    return (get_time_now() - start_time);
}


std::deque<int> d_list_jacob_seq(size_t size)
{
    std::deque<int> jacob;
    std::deque<int> ret;

    size_t i = 0;
    while(1)
    {
        int number = jacobsthal(i++);
        if(number >= (int)size)
            break;
        std::deque<int>::iterator at = std::find(jacob.begin(),jacob.end(),number);
        if(at == jacob.end())
            jacob.push_back(number);
    }
    int prev = 1;
    for(size_t i = 0; i < jacob.size();i++)
    {
        ret.push_back(jacob[i]);
        int next = jacob[i] - 1;
        while(next > prev)
        {
            ret.push_back(next);
            next--;
        }
        prev = jacob[i];
    }
    while(size--)
    {
        std::deque<int>::iterator at = std::find(ret.begin(),ret.end(),size);
        if(at == ret.end())
            ret.push_back(size);
    }
    return ret;
}

void PmergeMe::sortDequeList(std::deque<int> &list)
{
    if(list.size() <= 1)
        return;
    std::deque<std::pair<int,int> > paires;
    for(size_t i = 0; (i + 1) < list.size();i+=2)
    {
        int number1 = list[i];
        int number2 = list[i+1];
        if(number1 > number2)
            paires.push_back(std::make_pair(number2,number1));
        else
            paires.push_back(std::make_pair(number1,number2));
    }
    std::deque<int> big;
    std::deque<int> small;
    for(size_t i = 0; i < paires.size();i++)
    {
        big.push_back(paires[i].second);
        small.push_back(paires[i].first);
    }
    bool is_odd = list.size() % 2;
    int odd;
    if(is_odd)
        odd = list.back();
    sortDequeList(big);
    std::deque<int> seq = d_list_jacob_seq(small.size());
    for(size_t i = 0; i < seq.size();i++)
    {
        std::deque<int>::iterator at= std::lower_bound(big.begin(),big.end(),small[seq[i]]);
        big.insert(at,small[seq[i]]);
    }
    if(is_odd)
    {
        std::deque<int>::iterator it = std::lower_bound(big.begin(),big.end(),odd);
        big.insert(it,odd);
    }
    list = big;
}

size_t PmergeMe::sortDeque()
{
   size_t start_time = get_time_now();
    for(size_t i = 0;i < numbers.size();i++)
        deque_list.push_back(numbers[i]);
    sortDequeList(deque_list);
    return (get_time_now() - start_time);
}


void PmergeMe::printResult()
{
    std::cout << "Before: ";
    for(size_t i = 0;i< numbers.size();i++)
    {
        std::cout << numbers[i];
        if(i+ 1 < numbers.size())
            std::cout << " ";
        else
            std::cout << std::endl;
    }
    std::cout << "After: ";
    for(size_t i = 0;i < vector_list.size();i++)
    {
        std::cout << vector_list[i];
        if(i+ 1 < vector_list.size())
            std::cout << " ";
        else
            std::cout << std::endl;
    }
    std::cout << "Time to process a range of "<< vector_list.size() <<" elements with std::vector<int> : "<<  (double)vector_time/ 1000 <<" us" << std::endl;
    std::cout << "Time to process a range of "<< deque_list.size() <<" elements with std::deque<int> : "<<  (double)deque_time/1000 <<" us" << std::endl;
}

PmergeMe::PmergeMe(char **av)
{
    setNumbers(av);
    vector_time = sortVector();
    deque_time = sortDeque();
    printResult();
}
