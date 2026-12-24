#include "employee.h"

Employee::Employee(std::string n, std::string f, std::string l, std::string p,
                   std::string c, std::string pass)
    : Person(n, f, l, p) {
    employeeCode = c;
    password = pass;
}

void Employee::setEmployeeCode(std::string c) {
    employeeCode = c;
}

void Employee::setPassword(std::string pass) {
    password = pass;
}

std::string Employee::getEmployeeCode() const {
    return employeeCode;
}

std::string Employee::getPassword() const {
    return password;
}

std::string Employee::getRole() const {
    return "Employee";
}