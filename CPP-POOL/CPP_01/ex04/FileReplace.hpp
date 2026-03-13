
#ifndef FILEREPLACE_HPP
#define FILEREPLACE_HPP
#include <iostream>
#include <fstream>
#include <cstdlib>

class FileReplace{
    private:
        std::string filename;
        std::string s1,s2;
        std::string fileContent;
        std::ifstream rdFile;
        std::ofstream wrFile;
    public:
        FileReplace(std::string filename,std::string s1,std::string s2);
        ~FileReplace();
        void openFiles();
        void setFileContent();
        void replaceContent();
        void writeContent();
};

#endif
