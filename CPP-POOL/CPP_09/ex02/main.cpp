#include "PmergeMe.hpp"



int main(int ac, char **av)
{
    if(ac < 2)
    {
        std::cerr << "invalid argment!" << std::endl;
        return 1;
    }
    try{
        PmergeMe sort(av + 1);
    }
    catch(std::exception &e)
    {
        std::cerr << e.what() << std::endl;
    }
}