#ifndef universitysystem_h
#define universitysystem_h

#include <iostream>
#include <string>
#include "student.h"
#include "major.h"
#include "section.h"
#include "dormitory.h"

class UniversitySystem {
public:
    UniversitySystem();
    UniversitySystem(const UniversitySystem& other);
    UniversitySystem& operator=(const UniversitySystem& other);

   void registerStudent(std::string nat_number, std::string firstname,
                    std::string lastname, Gender gen,
                    std::string tel_number, int konkur, int reshte,
                    bool wantsDorm);
    void confirmStudent(std::string nat_number);
    void rejectStudent(std::string nat_number);
    void searchStudent(std::string nat_number) const;
    void showStudents() const;
    void buildSections();
    void showSections() const;
    void showMajorReport() const;
    ~UniversitySystem();

    void assignDormitories();
    void showDormitoryStudents() const;
    void showDormitoryWaitlists() const;
    void addNationalCard(std::string nat_number, std::string cardNumber);
    void addDiploma(std::string nat_number, double gpa, int year);
    bool validateDocuments(std::string nat_number) const;
    void showDocuments(std::string nat_number) const;

private:
    Major majors[3];

    Student* students;
    int student_count;
    int capacity;

    Section sections[6];
    Dormitory boysDormitory;
    Dormitory girlsDormitory;
    int section_count;

    void increaseCapacity();

    int findStudent(std::string nat_number) const;
    int findMajor(int code) const;
    int countMajorStudents(int code) const;
};

#endif