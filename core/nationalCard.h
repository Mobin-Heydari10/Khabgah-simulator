#ifndef NATIONALCARD_H
#define NATIONALCARD_H

#include "document.h"
#include <string>

class Student;

class NationalCard : public Document {
public:
    NationalCard(std::string number);

    std::string getType() const override;
    std::string describe() const override;
    bool isValid(const Student& student) const override;

    Document* clone() const override;

private:
    std::string number;
};

#endif