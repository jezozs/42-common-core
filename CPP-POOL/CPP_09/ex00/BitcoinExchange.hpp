
#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP
#include <iostream>
#include <map>
#include  <stdexcept>
#include <string>
#include <fstream>
#include <ctime>

struct date{
    int year;
    int month;
    int day;
    bool operator<(const date& dt)const{
        if(year < dt.year)
            return true;
        if(year > dt.year)
            return false;
        if(month < dt.month)
            return true;
        if(month > dt.month)
            return false;
        return (day <= dt.day);
    }
};

class BitcoinExchange{
    private:
        std::map<date,double> data;
        std::ifstream input;
        std::ifstream data_file;
        void getNearValue(date &time,std::string &line);
    public:
        BitcoinExchange();
        ~BitcoinExchange();
        BitcoinExchange(const BitcoinExchange& other);
        BitcoinExchange& operator=(const BitcoinExchange& other);
        void parseDataFile();
        void openInputFile(const char* full_path);
        void checkLines();
};


#endif