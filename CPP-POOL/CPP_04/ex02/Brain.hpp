#ifndef BRAIN_HPP
#define BRAIN_HPP

#include <iostream>

class Brain{
    private:
        std::string ideas[100];
    public:
        Brain();
        Brain(const Brain& other);
        virtual ~Brain();
        Brain& operator=(const Brain& other);

        void get_ideas()const;
        void set_idea(const std::string& new_idea);
};

#endif
