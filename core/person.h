#ifndef PERSON_H
#define PERSON_H

#include <iostream>
#include <string>

class Person {
public:
    Person();
    Person(std::string n, std::string f, std::string l, std::string p);

    void setNationalId(std::string n);
    void setFirstName(std::string f);
    void setLastName(std::string l);
    void setPhone(std::string p);

    std::string getNationalId() const;
    std::string getFirstName() const;
    std::string getLastName() const;
    std::string getPhone() const;

    virtual std::string getRole() const = 0;
    virtual ~Person();

private:
    std::string nationalId;
    std::string firstName;
    std::string lastName;
    std::string phone;
};

#endif