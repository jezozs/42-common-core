#include "BitcoinExchange.hpp"

int main(int ac, char **av)
{
    (void)av;
    if(ac != 2)
    {
        std::cout << "Error: could not open file." << std::endl;
        return 1;
    }
    BitcoinExchange btc;
    try
    {
        btc.openInputFile(av[1]);
        btc.parseDataFile();
        btc.checkLines();
    }
    catch(std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }
}