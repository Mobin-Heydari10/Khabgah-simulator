#ifndef DIPLOMA_H
#define DIPLOMA_H

#include "document.h"

class Student;

class Diploma : public Document {
public:
    Diploma(double gpa, int year);

    std::string getType() const override;
    std::string describe() const override;
    bool isValid(const Student& student) const override;

    Document* clone() const override;

private:
    double gpa;
    int year;
};

#endif