#include "diploma.h"
#include "student.h"

Diploma::Diploma(double gpa, int year) {
    this->gpa = gpa;
    this->year = year;
}

std::string Diploma::getType() const {
    return "Diploma";
}

std::string Diploma::describe() const {
    return "Diploma GPA: " + std::to_string(gpa) +
           ", Year: " + std::to_string(year);
}

bool Diploma::isValid(const Student& student) const {
    return gpa >= 12 && gpa <= 20 &&
           (year == 1404 || year == 1405);
}

Document* Diploma::clone() const {
    return new Diploma(*this);
}