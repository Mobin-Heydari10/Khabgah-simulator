#ifndef INVALIDINPUTERROR_H
#define INVALIDINPUTERROR_H

#include "universityError.h"

class InvalidInputError : public UniversityError {
public:
    InvalidInputError(std::string message);
};

#endif