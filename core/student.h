#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>
#include "person.h"
#include "document.h"

enum Gender {
    male,
    female
};

enum Status {
    registered,
    confirmd,
    rejected
};

class Student : public Person {
public:
    Student();
    Student(std::string n_n, std::string fn, std::string ln,
        Gender g, std::string t_n, int k, int r,
        Status s, std::string s_n, bool wantsDorm = false);

    void setNat_Number(std::string n_n);
    void setFirstname(std::string fn);
    void setLastname(std::string ln);
    void setTel_number(std::string t_n);

    void setGen(Gender g);
    void setKonkur(int k);
    void setReshte(int r);
    void setSta(Status s);
    void setStd_number(std::string s_n);

    std::string getNat_Number() const;
    std::string getFirstname() const;
    std::string getLastname() const;
    Gender getGen() const;
    std::string getTel_number() const;
    int getKonkur() const;
    int getReshte() const;
    Status getSta() const;
    std::string getStd_number() const;
    static std::string generateStd_number(int reshte);

    std::string getRole() const override;

    static std::string kodreshte(int reshte);

    bool operator==(const Student& other) const;
    bool operator<(const Student& other) const;

    friend std::ostream& operator<<(std::ostream& out,
                                   const Student& student);
    void setDocument(int index, Document* document);
    Document* getDocument(int index) const;
    bool checkDocuments() const;

    Student(const Student& other);
    Student& operator=(const Student& other);
    ~Student();

    void setWantsDorm(bool wants);
    bool getWantsDorm() const;
    
private:
    Gender gen;
    int konkur;
    int reshte;
    Status sta;
    std::string std_number;

    static int sequence[3];
    Document* docs[2];
    bool wantsDorm;
};

std::string gendertostring(Gender gen);
std::string statustostring(Status sta);

#endif