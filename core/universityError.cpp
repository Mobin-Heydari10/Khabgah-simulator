#include "universityError.h"

UniversityError::UniversityError(std::string message) {
    this->message = message;
}

UniversityError::~UniversityError() {}

std::string UniversityError::getMessage() const {
    return message;
}