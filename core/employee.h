#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include "person.h"
#include <iostream>
#include <string>

class Employee : public Person {
public:
    Employee(std::string nationalId, std::string firstName,
             std::string lastName, std::string phone,
             int employeeCode);

    void setEmployeeCode(int employeeCode);

    int getEmployeeCode() const;

    std::string getRole() const override;

    bool login(int employeeCode, std::string password) const;

private:
    int employeeCode;
};

#endif