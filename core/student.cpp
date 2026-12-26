#include <iostream>
#include "student.h"
#include <string>

using namespace std;

int Student::sequence[3] = {1, 1, 1};


Student::Student(){
    docs[0] = nullptr;
    docs[1] = nullptr;
    wantsDorm = false;
}
Student::Student(std::string n_n, std::string fn, std::string ln,
                 Gender g, std::string t_n, int k, int r,
                 Status s, std::string s_n, bool wantsDorm)
    : Person(n_n, fn, ln, t_n) {
    setGen(g);
    setKonkur(k);
    setReshte(r);
    setSta(s);
    setStd_number(s_n);

    docs[0] = nullptr;
    docs[1] = nullptr;

    this->wantsDorm = wantsDorm;
}

void Student::setNat_Number(std::string n_n) {
    Person::setNationalId(n_n);
}

void Student::setFirstname(std::string fn) {
    Person::setFirstName(fn);
}

void Student::setLastname(std::string ln) {
    Person::setLastName(ln);
}

void Student::setTel_number(std::string t_n) {
    Person::setPhone(t_n);
}

void Student::setGen(Gender g) {
    gen = g;
}

void Student::setKonkur(int k) {
    konkur = k;
}

void Student::setReshte(int r) {
    reshte = r;
}

void Student::setSta(Status s) {
    sta = s;
}

void Student::setStd_number(std::string s_n) {
    std_number = s_n;
}

std::string Student::getNat_Number() const {
    return Person::getNationalId();
}

std::string Student::getFirstname() const {
    return Person::getFirstName();
}

std::string Student::getLastname() const {
    return Person::getLastName();
}

Gender Student::getGen() const {
    return gen;
}

std::string Student::getTel_number() const {
    return Person::getPhone();
}

int Student::getKonkur() const {
    return konkur;
}

int Student::getReshte() const {
    return reshte;
}

Status Student::getSta() const {
    return sta;
}

std::string Student::getStd_number() const {
    return std_number;
}

string Student::generateStd_number(int reshte) {
    string code = kodreshte(reshte);

    if (code == "nothing") {
        return "nothing";
    }

    return "405" + code;
}

std::string Student::getRole() const {
    return "Student";
}

bool Student::operator==(const Student& other) const {
    return getNat_Number() == other.getNat_Number();
}

bool Student::operator<(const Student& other) const {
    return konkur < other.konkur;
}

ostream& operator<<(ostream& out, const Student& student) {
    out << "std_number:" << student.std_number << endl;
    out << "nat_number:" << student.getNat_Number() << endl;
    out << "firstname:" << student.getFirstname() << endl;
    out << "lastname:" << student.getLastname() << endl;
    out << "gender:" << gendertostring(student.gen) << endl;
    out << "konkur:" << student.konkur << endl;
    out << "reshte:" << student.reshte << endl;
    out << "status:" << statustostring(student.sta) << endl;

    return out;
}

string gendertostring(Gender gen) {
    if (gen == Gender::male) {
        return "male";
    }

    return "female";
}

string statustostring(Status sta) {
    if (sta == Status::registered) {
        return "registered";
    }
    else if (sta == Status::confirmd) {
        return "confirmd";
    }

    return "rejected";
}

string Student::kodreshte(int reshte) {
    if (reshte == 11) {
        return "comp";
    }
    else if (reshte == 12) {
        return "barg";
    }
    else if (reshte == 13) {
        return "mica";
    }

    return "nothing";
}

void Student::setDocument(int index, Document* doc) {
    if (index >= 0 && index < 2) {
        delete docs[index];
        docs[index] = doc;
    }
}

Document* Student::getDocument(int index) const {
    if (index >= 0 && index < 2) {
        return docs[index];
    }

    return nullptr;
}

bool Student::checkDocuments() const {
    for (int i = 0; i < 2; i++) {
        if (docs[i] == nullptr) {
            return false;
        }

        if (!docs[i]->isValid(*this)) {
            return false;
        }
    }

    return true;
}
   
Student::Student(const Student& other)
    : Person(other.getNat_Number(), other.getFirstname(),
             other.getLastname(), other.getTel_number()) {

    gen = other.gen;
    konkur = other.konkur;
    reshte = other.reshte;
    sta = other.sta;
    std_number = other.std_number;
    wantsDorm = other.wantsDorm;

    docs[0] = nullptr;
    docs[1] = nullptr;

    if (other.docs[0] != nullptr) {
        docs[0] = other.docs[0]->clone();
    }

    if (other.docs[1] != nullptr) {
        docs[1] = other.docs[1]->clone();
    }
}


Student& Student::operator=(const Student& other) {
    if (this != &other) {
        setNat_Number(other.getNat_Number());
        setFirstname(other.getFirstname());
        setLastname(other.getLastname());
        setTel_number(other.getTel_number());

        gen = other.gen;
        konkur = other.konkur;
        reshte = other.reshte;
        sta = other.sta;
        std_number = other.std_number;
        wantsDorm = other.wantsDorm;

        delete docs[0];
        delete docs[1];

        docs[0] = nullptr;
        docs[1] = nullptr;

        if (other.docs[0] != nullptr) {
            docs[0] = other.docs[0]->clone();
        }

        if (other.docs[1] != nullptr) {
            docs[1] = other.docs[1]->clone();
        }
    }

    return *this;
}


Student::~Student() {
    delete docs[0];
    delete docs[1];
}

void Student::setWantsDorm(bool wants) {
    wantsDorm = wants;
}

bool Student::getWantsDorm() const {
    return wantsDorm;
}