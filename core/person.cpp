#include "person.h"

Person::Person() {
}

Person::Person(std::string n, std::string f, std::string l, std::string p) {
    nationalId = n;
    firstName = f;
    lastName = l;
    phone = p;
}

void Person::setNationalId(std::string n) {
    nationalId = n;
}

void Person::setFirstName(std::string f) {
    firstName = f;
}

void Person::setLastName(std::string l) {
    lastName = l;
}

void Person::setPhone(std::string p) {
    phone = p;
}

std::string Person::getNationalId() const {
    return nationalId;
}

std::string Person::getFirstName() const {
    return firstName;
}

std::string Person::getLastName() const {
    return lastName;
}

std::string Person::getPhone() const {
    return phone;
}

Person::~Person() {
}