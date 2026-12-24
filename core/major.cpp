#include <iostream>
#include "major.h"
#include <string>

using namespace std;

Major::Major(){
    code=0;
    name="";
    capacity=0;
}

Major::Major(int c,string n,int cap){
    Major::setCode(c);
    Major::setName(n);
    Major::setCapacity(cap);
}

void Major::setCode(int c){
    code=c;
}

void Major::setName(string n){
    name=n;
}

void Major::setCapacity(int cap){
    capacity=cap;
}

int Major::getCode()const{
    return code;
}

string Major::getName()const{
    return name;
}

int Major::getCapacity()const{
    return capacity;
}