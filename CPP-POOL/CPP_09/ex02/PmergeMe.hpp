#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <iostream>
#include <exception>
#include <vector>
#include <algorithm>
#include <sys/time.h>
#include <deque>

class PmergeMe{
    private:
        std::vector<int> numbers;
        void  checkSyntax(char *arg);
        void  setNumbers(char **av);

        std::vector<int> vector_list;
        size_t vector_time;
        size_t sortVector();
        void sortVectorList(std::vector<int> &numbers);

        std::deque<int> deque_list;
        size_t deque_time;
        size_t sortDeque();
        void sortDequeList(std::deque<int> &list);

        void printResult();
    public:
        PmergeMe();
        ~PmergeMe();
        PmergeMe(const PmergeMe& other);
        PmergeMe& operator=(const PmergeMe& other);
        PmergeMe(char **av);
};


#endif