
#include "FileReplace.hpp"

FileReplace::~FileReplace()
{
    if(rdFile.is_open())
        rdFile.close();
    if(wrFile.is_open())
        wrFile.close();
}

void  FileReplace::openFiles()
{
    rdFile.open((filename).c_str());
    if(!rdFile)
    {
        std::cerr << "Cant open File: " << filename << std::endl;
        exit(1);
    }
    wrFile.open((filename + ".replace").c_str());
    if(!wrFile)
    {
        std::cerr << "Cant open File: " << (filename + ".replace").c_str() << std::endl;
        exit(1);
    }
}

void FileReplace::setFileContent()
{
    std::string file((std::istreambuf_iterator<char>(rdFile)),
                 std::istreambuf_iterator<char>());
    fileContent = file;
}

void FileReplace::replaceContent()
{
    int index;

    index = fileContent.find(s1);
    while(index != -1)
    {
        fileContent.erase(index, s1.length());
        fileContent.insert(index,s2);
        index= fileContent.find(s1);
    }
}

void FileReplace::writeContent()
{
    wrFile << fileContent;
}

FileReplace::FileReplace(std::string filename,std::string s1,std::string s2)
                                        :filename(filename),s1(s1),s2(s2)
{
    openFiles();
    setFileContent();
    if(!(s1 == s2 || s1.empty() || s2.empty()))
        replaceContent();
    writeContent();
}
