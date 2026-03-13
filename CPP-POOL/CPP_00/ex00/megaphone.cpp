
#include <iostream>

int main(int ac, char **av)
{
    std::string str;
    int i;

    i = 0;
    if (ac == 1)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
        return (0);
    }
    av++;
    while (*av)
        str+=*(av++);
    while (str[i])
        std::cout << (char)toupper(str[i++]);
    std::cout << std::endl;
    return 0;
}
