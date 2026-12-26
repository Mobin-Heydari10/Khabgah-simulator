
#ifndef DORMITORY_H
#define DORMITORY_H

#include <string>
#include "student.h"

class Dormitory {
public:
    Dormitory();
    Dormitory(std::string name, Gender gender, int capacity);

    std::string getName() const;
    Gender getGender() const;
    int getCapacity() const;
    int getStudentCount() const;
    int getWaitlistCount() const;

    bool isFull() const;

    void addStudent(Student student);
    void addToWaitlist(Student student);

    void showStudents() const;
    void showWaitlist() const;
    Dormitory(const Dormitory& other);
    Dormitory& operator=(const Dormitory& other);
    ~Dormitory();

void clearLists();
private:
    std::string name;
    Gender gender;
    int capacity;

    Student* students;
    int student_count;

    Student* waitlist;
    int waitlist_count;
};

#endif
