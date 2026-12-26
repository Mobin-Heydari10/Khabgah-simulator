
#include <iostream>
#include <string>
#include "../core/universitySystem.h"
#include "../core/universityError.h"
#include "../core/employee.h"

using namespace std;

int readInt(string message) {
    int number;

    cout << message;

    while (!(cin >> number)) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid number. Try again: ";
    }

    cin.ignore(1000, '\n');

    return number;
}

double readDouble(string message) {
    double number;

    cout << message;

    while (!(cin >> number)) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid number. Try again: ";
    }

    cin.ignore(1000, '\n');

    return number;
}

int main() {
    UniversitySystem university;

    Employee* employee = nullptr;
    bool employeeLoggedIn = false;

    int choice;

    while (true) {
        cout << "\n===== University Registration System =====" << endl;
        cout << "1. Register student" << endl;
        cout << "2. Confirm student" << endl;
        cout << "3. Reject student" << endl;
        cout << "4. Search student" << endl;
        cout << "5. Show all students" << endl;
        cout << "6. Build sections" << endl;
        cout << "7. Show sections" << endl;
        cout << "8. Show major report" << endl;
        cout << "9. Register employee" << endl;
        cout << "10. Employee login" << endl;
        cout << "11. Add national card" << endl;
        cout << "12. Add diploma" << endl;
        cout << "13. Check documents" << endl;
        cout << "14. Show documents" << endl;
        cout << "15. Assign dormitories" << endl;
        cout << "16. Show dormitory students" << endl;
        cout << "17. Show dormitory waitlists" << endl;
        cout << "18. Exit" << endl;

        choice = readInt("Enter your choice: ");

        if (choice == 18) {
            cout << "Goodbye!" << endl;
            break;
        }

        try {
            if (choice == 1) {
                string nat_number;
                string firstname;
                string lastname;
                string tel_number;

                char genderInput;
                char dormInput;

                Gender gender;
                bool wantsDorm;

                int konkur;
                int reshte;

                cout << "Enter national code: ";
                getline(cin, nat_number);

                cout << "Enter first name: ";
                getline(cin, firstname);

                cout << "Enter last name: ";
                getline(cin, lastname);

                cout << "Enter gender (M/F): ";
                cin >> genderInput;
                cin.ignore(1000, '\n');

                if (genderInput == 'M' || genderInput == 'm') {
                    gender = Gender::male;
                }
                else if (genderInput == 'F' || genderInput == 'f') {
                    gender = Gender::female;
                }
                else {
                    throw UniversityError("Invalid gender");
                }

                cout << "Enter phone number: ";
                getline(cin, tel_number);

                konkur = readInt("Enter entrance exam rank: ");
                reshte = readInt("Enter major code (11, 12, 13): ");

                cout << "Do you want dormitory? (Y/N): ";
                cin >> dormInput;
                cin.ignore(1000, '\n');

                wantsDorm = dormInput == 'Y' || dormInput == 'y';

                university.registerStudent(
                    nat_number,
                    firstname,
                    lastname,
                    gender,
                    tel_number,
                    konkur,
                    reshte,
                    wantsDorm
                );
            }

            else if (choice == 2) {
                string nat_number;

                cout << "Enter national code: ";
                getline(cin, nat_number);

                university.confirmStudent(nat_number);
            }

            else if (choice == 3) {
                string nat_number;

                cout << "Enter national code: ";
                getline(cin, nat_number);

                university.rejectStudent(nat_number);
            }

            else if (choice == 4) {
                string nat_number;

                cout << "Enter national code: ";
                getline(cin, nat_number);

                university.searchStudent(nat_number);
            }

            else if (choice == 5) {
                university.showStudents();
            }

            else if (choice == 6) {
                university.buildSections();
            }

            else if (choice == 7) {
                university.showSections();
            }

            else if (choice == 8) {
                university.showMajorReport();
            }

            else if (choice == 9) {
                string nat_number;
                string firstname;
                string lastname;
                string tel_number;
                string employeeCode;
                string password;

                cout << "Enter national code: ";
                getline(cin, nat_number);

                cout << "Enter first name: ";
                getline(cin, firstname);

                cout << "Enter last name: ";
                getline(cin, lastname);

                cout << "Enter phone number: ";
                getline(cin, tel_number);

                cout << "Enter employee code: ";
                getline(cin, employeeCode);

                cout << "Enter password: ";
                getline(cin, password);

                delete employee;

                employee = new Employee(
                    nat_number,
                    firstname,
                    lastname,
                    tel_number,
                    employeeCode,
                    password
                );

                employeeLoggedIn = false;

                cout << "Employee registered successfully" << endl;
            }

            else if (choice == 10) {
                string employeeCode;
                string password;

                if (employee == nullptr) {
                    cout << "Register employee first" << endl;
                }
                else {
                    cout << "Enter employee code: ";
                    getline(cin, employeeCode);

                    cout << "Enter password: ";
                    getline(cin, password);

                    if (employeeCode == employee->getEmployeeCode() &&
                        password == employee->getPassword()) {
                        employeeLoggedIn = true;
                        cout << "Login successful" << endl;
                    }
                    else {
                        employeeLoggedIn = false;
                        cout << "Invalid employee code or password" << endl;
                    }
                }
            }

            else if (choice == 11) {
                if (!employeeLoggedIn) {
                    cout << "Please login as employee first" << endl;
                }
                else {
                    string nat_number;
                    string cardNumber;

                    cout << "Enter student national code: ";
                    getline(cin, nat_number);

                    cout << "Enter national card number: ";
                    getline(cin, cardNumber);

                    university.addNationalCard(nat_number, cardNumber);
                }
            }

            else if (choice == 12) {
                if (!employeeLoggedIn) {
                    cout << "Please login as employee first" << endl;
                }
                else {
                    string nat_number;
                    double gpa;
                    int year;

                    cout << "Enter student national code: ";
                    getline(cin, nat_number);

                    gpa = readDouble("Enter diploma GPA: ");
                    year = readInt("Enter diploma year: ");

                    university.addDiploma(nat_number, gpa, year);
                }
            }

            else if (choice == 13) {
                string nat_number;

                cout << "Enter student national code: ";
                getline(cin, nat_number);

                if (university.validateDocuments(nat_number)) {
                    cout << "All documents are valid" << endl;
                }
                else {
                    cout << "Documents are missing or invalid" << endl;
                }
            }

            else if (choice == 14) {
                string nat_number;

                cout << "Enter student national code: ";
                getline(cin, nat_number);

                university.showDocuments(nat_number);
            }

            else if (choice == 15) {
                university.assignDormitories();
            }

            else if (choice == 16) {
                university.showDormitoryStudents();
            }

            else if (choice == 17) {
                university.showDormitoryWaitlists();
            }

            else {
                cout << "Invalid choice" << endl;
            }

        }

        catch (const UniversityError& error) {
            cout << "Error: " << error.getMessage() << endl;
        }
    }

    delete employee;

    return 0;
}
