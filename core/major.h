#ifndef major_h
#define major_h
#include <iostream>
#include <string>

class Major{
public:
    Major();
    Major(int c,std::string n,int cap);

    void setCode(int c);
    void setName(std::string n);
    void setCapacity(int cap);

    int getCode()const;
    std::string getName()const;
    int getCapacity()const;

private:
    int code;
    std::string name;
    int capacity;
};

#endif