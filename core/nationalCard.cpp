#include "nationalCard.h"
#include "student.h"

NationalCard::NationalCard(std::string number) {
    this->number = number;
}

std::string NationalCard::getType() const {
    return "NationalCard";
}

std::string NationalCard::describe() const {
    return "National Card: " + number;
}

bool NationalCard::isValid(const Student& student) const {
    return number == student.getNat_Number();
}

Document* NationalCard::clone() const {
    return new NationalCard(*this);
}