#ifndef NOTFOUNDERROR_H
#define NOTFOUNDERROR_H

#include "universityError.h"

class NotFoundError : public UniversityError {
public:
    NotFoundError(std::string message);
};

#endif