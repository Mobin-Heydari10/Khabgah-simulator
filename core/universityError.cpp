#include <iostream>
#include "universityError.h"
#include <string>

using namespace std;

UniversityError::UniversityError(string msg){
    message=msg;
}

string UniversityError::getMessage()const{
    return message;
}