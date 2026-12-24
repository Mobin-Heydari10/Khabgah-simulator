#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include "person.h"
#include <string>

class Employee : public Person {
public:
    Employee(std::string n, std::string f, std::string l, std::string p,
             std::string c, std::string pass);

    void setEmployeeCode(std::string c);
    void setPassword(std::string pass);

    std::string getEmployeeCode() const;
    std::string getPassword() const;

    std::string getRole() const override;

private:
    std::string employeeCode;
    std::string password;
};

#endif