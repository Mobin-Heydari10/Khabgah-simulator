#include "employee.h"

using namespace std;

Employee::Employee(string nationalId, string firstName,
                   string lastName, string phone,
                   int employeeCode)
    : Person(nationalId, firstName, lastName, phone) {
    this->employeeCode = employeeCode;
}

void Employee::setEmployeeCode(int employeeCode) {
    this->employeeCode = employeeCode;
}

int Employee::getEmployeeCode() const {
    return employeeCode;
}

string Employee::getRole() const {
    return "Employee";
}

bool Employee::login(int employeeCode,string password) const {
    if (this->employeeCode == employeeCode && password == "admin") {
        return true;
    }

    return false;
}