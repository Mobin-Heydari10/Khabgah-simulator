#ifndef OPERATIONERROR_H
#define OPERATIONERROR_H

#include "universityError.h"

class OperationError : public UniversityError {
public:
    OperationError(std::string message);
};

#endif