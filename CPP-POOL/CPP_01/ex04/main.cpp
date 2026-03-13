
#include "FileReplace.hpp"

int main(int ac, char **av)
{
    if(ac != 4)
    {
        std::cerr << "[file_name] [s1] [s2]" << std::endl;
        return (1);
    }
    FileReplace File(av[1],av[2],av[3]);
}
