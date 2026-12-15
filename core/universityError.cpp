#include <iostream>
#include "universityerror.h"
#include <string>

using namespace std;

UniversityError::UniversityError(string msg){
    message=msg;
}

string UniversityError::getMessage()const{
    return message;
}