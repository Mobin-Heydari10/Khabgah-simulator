
#include <iostream>
#include "dormitory.h"

using namespace std;

Dormitory::Dormitory() {
    name = "";
    gender = Gender::male;
    capacity = 20;

    students = new Student[capacity];
    student_count = 0;

    waitlist = new Student[100];
    waitlist_count = 0;
}

Dormitory::Dormitory(string name, Gender gender, int capacity) {
    this->name = name;
    this->gender = gender;
    this->capacity = capacity;

    students = new Student[capacity];
    student_count = 0;

    waitlist = new Student[100];
    waitlist_count = 0;
}

string Dormitory::getName() const {
    return name;
}

Gender Dormitory::getGender() const {
    return gender;
}

int Dormitory::getCapacity() const {
    return capacity;
}

int Dormitory::getStudentCount() const {
    return student_count;
}

int Dormitory::getWaitlistCount() const {
    return waitlist_count;
}

bool Dormitory::isFull() const {
    return student_count >= capacity;
}

void Dormitory::addStudent(Student student) {
    if (!isFull()) {
        students[student_count] = student;
        student_count++;
    }
}

void Dormitory::addToWaitlist(Student student) {
    if (waitlist_count < 100) {
        waitlist[waitlist_count] = student;
        waitlist_count++;
    }
}

void Dormitory::showStudents() const {
    for (int i = 0; i < student_count; i++) {
        cout << students[i] << endl;
    }
}

void Dormitory::showWaitlist() const {
    for (int i = 0; i < waitlist_count; i++) {
        cout << waitlist[i] << endl;
    }
}
