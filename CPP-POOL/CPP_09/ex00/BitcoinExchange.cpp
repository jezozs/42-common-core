#include "BitcoinExchange.hpp"
#include <fstream>


BitcoinExchange::BitcoinExchange(){

}

BitcoinExchange::~BitcoinExchange(){
    input.close();
    data_file.close();
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange& other){
    *this = other;
}

BitcoinExchange& BitcoinExchange::operator=(const BitcoinExchange& other){
    if(this == &other)
    {
        this -> data = other.data;
    }
    return *this;
}

void BitcoinExchange::openInputFile(const char* full_path)
{
    input.open(full_path);
    if(!input)
        throw std::runtime_error(std::string("couldnt open ") + full_path);
}

void BitcoinExchange::parseDataFile()
{
    data_file.open("data.csv");
    if(!data_file)
        throw std::runtime_error("couldnt open data.csv");
    std::string line;
    std::getline(data_file,line);
    if(line.empty())
        throw std::runtime_error("data.csv file is empty");
    while(std::getline(data_file,line))
    {
        int year = atoi(line.substr(0,4).c_str());
        int month = atoi(line.substr(5,6).c_str());
        int day = atoi(line.substr(8,9).c_str());
        date full_date= {year,month,day};
        double value = std::atof(line.substr(11).c_str());
        data[full_date] = value;
    }
}
void checkSyntaxErrors(std::string &line)
{
    int count_bars = 0;
    int count_hyphens = 0;
    int count_spaces = 0;
    std::string valid_chars = " .0123456789-|";
    if(line.empty())
        throw std::runtime_error(std::string("Error: empty line!"));
    if(line.length() <= 10)
        throw std::runtime_error(std::string("Error: bad input => ") + line);
    for(int i = 0;line[i];i++)
    {
        if(valid_chars.find(line[i]) == std::string::npos)
            throw std::runtime_error("Error: invalid chars");
        if(line[i] == '|')
        {
            if(!i || line[i-1] != ' ' || line[i+1] != ' ')
                throw std::runtime_error("Error: bad syntax");
            if(count_bars)
                throw std::runtime_error("Error: dublicate bars");
            count_bars++;
        }
        if(line[i] == '-')
        {
            if(count_bars)
                throw std::runtime_error("Error: not a positive number.");
            if(!i || !std::isdigit(line[i-1]) || !std::isdigit(line[i+1]))
                throw std::runtime_error("Error: bad syntax");
            count_hyphens++;
        }
        if(line[i] == '.')
        {
            if(count_hyphens != 2 || i < 12)
                throw std::runtime_error("Error: dote must be placed in value position");
            if(!isdigit(line[i-1]) || !isdigit(line[i+1]))
                throw std::runtime_error("Error: incorrect place for a dote");
        }
        if(line[i] == ' ')
            count_spaces++;
    }
    if(count_bars != 1 || count_hyphens != 2)
        throw std::runtime_error("Error: bad syntax");
    if(count_spaces > 2)
        throw std::runtime_error("Error: extra spaces");
    if(count_spaces < 2)
        throw std::runtime_error("Error: invalid spaces");
    if(!std::isdigit(line[0]) || !std::isdigit(line.back()))
        throw std::runtime_error("Error: bad syntax");
}

date getDate(std::string &line)
{
    if(line.length() < 9)
       throw std::runtime_error(std::string("Error: incomplete format =>") + line);
    long year = std::strtol(line.c_str(),NULL,10);
    long month= std::strtol(line.substr(line.find('-')+ 1).c_str(),NULL,10);
    long day =std::strtol(line.substr(line.rfind('-')+ 1).c_str(),NULL,10);
    if(!year || !month || !day || year > INT_MAX || month > 12 || day > 31)
        throw std::runtime_error(std::string("invalid date!"));
    struct tm time;
    memset(&time,0,sizeof(time));
    time.tm_year = year - 1900;
    time.tm_mon = month - 1;
    time.tm_mday = day;
    time.tm_hour = 12;
    if(month == 02 && day > 29)
        throw std::runtime_error(std::string("Error : invalid date =>") + line.substr(0,10));
    mktime(&time);
    if(time.tm_mday != day)
    {
        throw std::runtime_error(std::string("Error : invalid date =>") + line.substr(0,10));
    }
    date values = {year,month,day};
    return values;
}

void BitcoinExchange::getNearValue(date &time,std::string &line)
{
    double value = std::strtod(line.substr(line.find("|")+ 1).c_str(),NULL);
    if(value > 1000)
        throw  std::runtime_error("Error: too large number.");
    std::map<date,double>::iterator it = data.lower_bound(time);
    if(it != data.begin() || it == data.end())
        it--;
    double f_value = it->second * value;
    std::cout << line.substr(0,line.find('|')-1) << " => " << line.substr(line.find("|")+2) << " = " << std::fixed << std::setprecision(2) <<f_value << std::endl;
}

void BitcoinExchange::checkLines()
{
    std::string line;
    if(!std::getline(input,line))
        throw std::runtime_error("empty file");
    if(line != "date | value")
        throw std::runtime_error("wrong input format");
    while(std::getline(input,line))
    {
        try
        {
            checkSyntaxErrors(line);
            date time = getDate(line);
            getNearValue(time,line);
        }
        catch(const std::exception& e)
        {
            std::cout << e.what() << std::endl;
        }
    }
}
