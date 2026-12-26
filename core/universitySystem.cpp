#include <iostream>
#include <string>
#include "universitySystem.h"
#include "universityError.h"
#include "nationalCard.h"
#include "diploma.h"

using namespace std;

UniversitySystem::UniversitySystem()
    : boysDormitory("Lavizan-Boys", Gender::male, 20),
      girlsDormitory("Lavizan-Girls", Gender::female, 20) {

    majors[0] = Major(11, "Computer Engineering", 40);
    majors[1] = Major(12, "Electrical Engineering", 40);
    majors[2] = Major(13, "Mechanical Engineering", 30);

    capacity = 10;
    student_count = 0;
    section_count = 0;

    students = new Student[capacity];
}

void UniversitySystem::increaseCapacity() {
    capacity = capacity * 2;

    Student* newStudents = new Student[capacity];

    for (int i = 0; i < student_count; i++) {
        newStudents[i] = students[i];
    }

    delete[] students;

    students = newStudents;
}

int UniversitySystem::findStudent(string nat_number)const{
    for(int i=0;i<student_count;i++){
        if(students[i].getNat_Number()==nat_number){
            return i;
        }
    }
    return -1;
}

int UniversitySystem::findMajor(int code)const{
    for(int i=0;i<3;i++){
        if(majors[i].getCode()==code){
            return i;
        }
    }
    return -1;
}

int UniversitySystem::countMajorStudents(int code)const{
    int count=0;

    for(int i=0;i<student_count;i++){
        if(students[i].getReshte()==code &&
           students[i].getSta()!=Status::rejected){
            count++;
        }
    }

    return count;
}

void UniversitySystem::registerStudent(string nat_number, string firstname,
                                        string lastname, Gender gen,
                                       string tel_number, int konkur,
                                       int reshte, bool wantsDorm) {

    if(nat_number.length()!=10){
        throw UniversityError("National code must have 10 digits");
    }

    for(int i=0;i<nat_number.length();i++){
        if(nat_number[i]<'0' || nat_number[i]>'9'){
            throw UniversityError("National code must contain only digits");
        }
    }

    if(findStudent(nat_number)!=-1){
        throw UniversityError("This national code already exists");
    }

    if(firstname.empty() || lastname.empty()){
        throw UniversityError("Name cannot be empty");
    }

    if(firstname.find(',')!=-1 || lastname.find(',')!=-1){
        throw UniversityError("Name cannot contain comma");
    }

    if(gen!=Gender::male && gen!=Gender::female){
        throw UniversityError("Invalid gender");
    }

    if(tel_number.length()!=11 || tel_number.substr(0,2)!="09"){
        throw UniversityError("Phone number must have 11 digits and start with 09");
    }

    for(int i=0;i<tel_number.length();i++){
        if(tel_number[i]<'0' || tel_number[i]>'9'){
            throw UniversityError("Phone number must contain only digits");
        }
    }

    if(konkur<=0){
        throw UniversityError("Rank must be positive");
    }

    int majorIndex=findMajor(reshte);

    if(majorIndex==-1){
        throw UniversityError("Invalid major code");
    }

    if(countMajorStudents(reshte)>=majors[majorIndex].getCapacity()){
        throw UniversityError("Major capacity is full");
    }

    if (student_count >= capacity) {
    increaseCapacity();
    }

    students[student_count] = Student(
    nat_number,
    firstname,
    lastname,
    gen,
    tel_number,
    konkur,
    reshte,
    Status::registered,
    "",
    wantsDorm
);

    student_count++;

    cout<<"Student registered successfully"<<endl;
}

void UniversitySystem::confirmStudent(string nat_number){
    int index=findStudent(nat_number);

    if(index==-1){
        throw UniversityError("Student not found");
    }

    if(students[index].getSta()!=Status::registered){
        throw UniversityError("Student cannot be confirmed");
    }

    if (!students[index].checkDocuments()) {
        throw UniversityError("Student documents are missing or invalid");
    }
    students[index].setSta(Status::confirmd);

    students[index].setStd_number(
        Student::generateStd_number(students[index].getReshte())
    );

    cout<<"Student confirmed successfully"<<endl;
    cout<<"Student number: "<<students[index].getStd_number()<<endl;
}

void UniversitySystem::rejectStudent(string nat_number){
    int index=findStudent(nat_number);

    if(index==-1){
        throw UniversityError("Student not found");
    }

    if(students[index].getSta()==Status::rejected){
        throw UniversityError("Student is already rejected");
    }

    students[index].setSta(Status::rejected);

    cout<<"Student rejected successfully"<<endl;
}

void UniversitySystem::searchStudent(string nat_number)const{
    int index=findStudent(nat_number);

    if(index==-1){
        throw UniversityError("Student not found");
    }

    cout<<students[index]<<endl;
}

void UniversitySystem::showStudents()const{
    if(student_count==0){
        cout<<"No students found"<<endl;
        return;
    }

    for(int i=0;i<student_count;i++){
        cout<<students[i]<<endl;
    }
}

void UniversitySystem::buildSections(){
    section_count=0;

    for(int i=0;i<6;i++){
        sections[i]=Section();
    }

    for(int m=0;m<3;m++){
        Student confirmed[100];
        int count=0;

        for(int i=0;i<student_count;i++){
            if(students[i].getReshte()==majors[m].getCode() &&
               students[i].getSta()==Status::confirmd){
                confirmed[count]=students[i];
                count++;
            }
        }

        for(int i=0;i<count-1;i++){
            for(int j=0;j<count-i-1;j++){
                if(confirmed[j+1]<confirmed[j]){
                    Student temp=confirmed[j];
                    confirmed[j]=confirmed[j+1];
                    confirmed[j+1]=temp;
                }
            }
        }

        int groupCount=(count+19)/20;

        for(int i=0;i<groupCount;i++){
            string id=to_string(majors[m].getCode());
            id+="-";
            id+=char('A'+i);

            sections[section_count]=Section(id);
            section_count++;
        }

        for(int i=0;i<count;i++){
            sections[section_count-groupCount+(i%groupCount)]+=confirmed[i];
        }
    }

    cout<<"Sections created successfully"<<endl;
}

void UniversitySystem::showSections()const{
    if(section_count==0){
        cout<<"No sections found. Build sections first."<<endl;
        return;
    }

    for(int i=0;i<section_count;i++){
        cout<<"Section: "<<sections[i].getId()<<endl;
        cout<<"Student count: "<<sections[i].getStudentCount()<<endl;

        sections[i].showStudents();

        cout<<"----------------------"<<endl;
    }
}

void UniversitySystem::showMajorReport()const{
    for(int m=0;m<3;m++){
        int count=0;
        int totalRank=0;
        int bestRank=0;

        for(int i=0;i<student_count;i++){
            if(students[i].getReshte()==majors[m].getCode() &&
               students[i].getSta()==Status::confirmd){

                count++;
                totalRank+=students[i].getKonkur();

                if(bestRank==0 || students[i].getKonkur()<bestRank){
                    bestRank=students[i].getKonkur();
                }
            }
        }

        cout<<"Major: "<<majors[m].getName()<<endl;
        cout<<"Confirmed students: "<<count<<endl;

        if(count>0){
            cout<<"Average rank: "<<(double)totalRank/count<<endl;
            cout<<"Best rank: "<<bestRank<<endl;
        }
        else{
            cout<<"Average rank: 0"<<endl;
            cout<<"Best rank: 0"<<endl;
        }

        cout<<"----------------------"<<endl;
    }
}
UniversitySystem::UniversitySystem(const UniversitySystem& other) {
    for (int i = 0; i < 3; i++) {
        majors[i] = other.majors[i];
    }

    capacity = other.capacity;
    student_count = other.student_count;
    section_count = other.section_count;

    students = new Student[capacity];

    for (int i = 0; i < student_count; i++) {
        students[i] = other.students[i];
    }

    for (int i = 0; i < 6; i++) {
        sections[i] = other.sections[i];
    }

    boysDormitory = other.boysDormitory;
    girlsDormitory = other.girlsDormitory;

}
UniversitySystem& UniversitySystem::operator=(const UniversitySystem& other) {
    if (this != &other) {
        delete[] students;

        for (int i = 0; i < 3; i++) {
            majors[i] = other.majors[i];
        }

        capacity = other.capacity;
        student_count = other.student_count;
        section_count = other.section_count;

        students = new Student[capacity];

        for (int i = 0; i < student_count; i++) {
            students[i] = other.students[i];
        }

        for (int i = 0; i < 6; i++) {
            sections[i] = other.sections[i];
        }

        boysDormitory = other.boysDormitory;
        girlsDormitory = other.girlsDormitory;

    }

    return *this;
}
UniversitySystem::~UniversitySystem() {
    delete[] students;
}

void UniversitySystem::assignDormitories() {
    boysDormitory.clearLists();
    girlsDormitory.clearLists();

    Student* boys = new Student[student_count];
    Student* girls = new Student[student_count];

    int boysCount = 0;
    int girlsCount = 0;

    for (int i = 0; i < student_count; i++) {
        if (students[i].getSta() == Status::confirmd &&
            students[i].getWantsDorm()) {

            if (students[i].getGen() == Gender::male) {
                boys[boysCount] = students[i];
                boysCount++;
            }
            else {
                girls[girlsCount] = students[i];
                girlsCount++;
            }
        }
    }

    for (int i = 0; i < boysCount - 1; i++) {
        for (int j = 0; j < boysCount - i - 1; j++) {
            if (boys[j + 1] < boys[j]) {
                Student temp = boys[j];
                boys[j] = boys[j + 1];
                boys[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < girlsCount - 1; i++) {
        for (int j = 0; j < girlsCount - i - 1; j++) {
            if (girls[j + 1] < girls[j]) {
                Student temp = girls[j];
                girls[j] = girls[j + 1];
                girls[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < boysCount; i++) {
        if (!boysDormitory.isFull()) {
            boysDormitory.addStudent(boys[i]);
        }
        else {
            boysDormitory.addToWaitlist(boys[i]);
        }
    }

    for (int i = 0; i < girlsCount; i++) {
        if (!girlsDormitory.isFull()) {
            girlsDormitory.addStudent(girls[i]);
        }
        else {
            girlsDormitory.addToWaitlist(girls[i]);
        }
    }

    delete[] boys;
    delete[] girls;

    cout << "Dormitories assigned successfully" << endl;
}

void UniversitySystem::showDormitoryStudents() const {
    cout << "===== Lavizan-Boys =====" << endl;
    boysDormitory.showStudents();

    cout << "===== Lavizan-Girls =====" << endl;
    girlsDormitory.showStudents();
}

void UniversitySystem::showDormitoryWaitlists() const {
    cout << "===== Boys Waitlist =====" << endl;
    boysDormitory.showWaitlist();

    cout << "===== Girls Waitlist =====" << endl;
    girlsDormitory.showWaitlist();
}

void UniversitySystem::addNationalCard(string nat_number, string cardNumber) {
    int index = findStudent(nat_number);

    if (index == -1) {
        throw UniversityError("Student not found");
    }

    students[index].setDocument(0, new NationalCard(cardNumber));

    cout << "National card added successfully" << endl;
}

void UniversitySystem::addDiploma(string nat_number, double gpa, int year) {
    int index = findStudent(nat_number);

    if (index == -1) {
        throw UniversityError("Student not found");
    }

    students[index].setDocument(1, new Diploma(gpa, year));

    cout << "Diploma added successfully" << endl;
}

bool UniversitySystem::validateDocuments(string nat_number) const {
    int index = findStudent(nat_number);

    if (index == -1) {
        throw UniversityError("Student not found");
    }

    return students[index].checkDocuments();
}

void UniversitySystem::showDocuments(string nat_number) const {
    int index = findStudent(nat_number);

    if (index == -1) {
        throw UniversityError("Student not found");
    }

    for (int i = 0; i < 2; i++) {
        Document* doc = students[index].getDocument(i);

        if (doc == nullptr) {
            cout << "Document " << i + 1 << ": Not registered" << endl;
        }
        else {
            cout << doc->describe() << endl;

            if (doc->isValid(students[index])) {
                cout << "Valid" << endl;
            }
            else {
                cout << "Invalid" << endl;
            }
        }
    }
}