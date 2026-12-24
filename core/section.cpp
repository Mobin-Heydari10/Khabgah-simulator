#include <iostream>
#include "section.h"
#include "universityError.h"

using namespace std;

Section::Section(){
    id="";
    student_count=0;
}

Section::Section(string i){
    Section::setId(i);
    student_count=0;
}

void Section::setId(string i){
    id=i;
}

string Section::getId()const{
    return id;
}

int Section::getStudentCount()const{
    return student_count;
}

Section& Section::operator+=(const Student& s){
    if(student_count>=20){
        throw UniversityError("Section is full");
    }

    students[student_count]=s;
    student_count++;

    return *this;
}

void Section::showStudents()const{
    for(int i=0;i<student_count;i++){
        cout<<students[i]<<endl;
    }
}