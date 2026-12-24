#ifndef PERSON_H
#define PERSON_H

#include <iostream>
#include <string>

class Person {
public:
    Person(std::string nationalId, std::string firstName,
           std::string lastName, std::string phone);

    virtual ~Person();

    void setNationalId(std::string nationalId);
    void setFirstName(std::string firstName);
    void setLastName(std::string lastName);
    void setPhone(std::string phone);

    std::string getNationalId() const;
    std::string getFirstName() const;
    std::string getLastName() const;
    std::string getPhone() const;

    virtual std::string getRole() const = 0;

private:
    std::string nationalId;
    std::string firstName;
    std::string lastName;
    std::string phone;
};

#endif