#ifndef UNIVERSITYERROR_H
#define UNIVERSITYERROR_H

#include <iostream>
#include <string>

class UniversityError {
public:
    UniversityError(std::string message);
    virtual ~UniversityError();

    std::string getMessage() const;

private:
    std::string message;
};

#endif