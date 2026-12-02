#ifndef CLASS_B_H
#define CLASS_B_H

#include <string>

class ClassB {
private:
    std::string info;
public:
    std::string getInfo();
    void setInfo(std::string);
};

#endif