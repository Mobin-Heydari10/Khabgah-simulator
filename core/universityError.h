#ifndef universityerror_h
#define universityerror_h
#include <iostream>
#include <string>

class UniversityError{
private:
    std::string message;

public:
    UniversityError(std::string msg);

    std::string getMessage()const;
};

#endif