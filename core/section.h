#ifndef section_h
#define section_h
#include <iostream>
#include <string>
#include "student.h"

class Section{
public:
    Section();
    Section(std::string id);

    void setId(std::string id);
    std::string getId()const;

    int getStudentCount()const;

    void showStudents()const;
    
    Section& operator+=(const Student& s);

private:
    std::string id;
    Student students[20];
    int student_count;
};

#endif