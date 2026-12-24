#include "person.h"

using namespace std;

Person::Person(string nationalId,string firstName,
               string lastName,string phone) {
    this->nationalId = nationalId;
    this->firstName = firstName;
    this->lastName = lastName;
    this->phone = phone;
}

Person::~Person() {
}

void Person::setNationalId(string nationalId) {
    this->nationalId = nationalId;
}

void Person::setFirstName(string firstName) {
    this->firstName = firstName;
}

void Person::setLastName(string lastName) {
    this->lastName = lastName;
}

void Person::setPhone(string phone) {
    this->phone = phone;
}

string Person::getNationalId() const {
    return nationalId;
}

string Person::getFirstName() const {
    return firstName;
}

string Person::getLastName() const {
    return lastName;
}

string Person::getPhone() const {
    return phone;
}