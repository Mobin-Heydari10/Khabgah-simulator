#ifndef student_h
#define student_h
#include <iostream>
#include <string>
enum Gender{
    male,
    female
};
enum Status{
    registered,
    confirmd,
    rejected
};
class Student{
public:
    Student();
    Student(std::string n_n,std::string fn,std::string ln,Gender g,std::string t_n,int k,int r,Status s,std::string s_n);
    void setNat_Number(std::string n_n);
    void setFirstname(std::string fn);
    void setLastname(std::string ln);
    void setGen(Gender g);
    void setTel_number(std::string t_n);
    void setKonkur(int k);
    void setReshte(int r);
    void setSta(Status s);
    void setStd_number(std::string s_n);

    std::string getNat_Number()const;
    std::string getFirstname()const;
    std::string getLastname()const;
    Gender getGen()const;
    std::string getTel_number()const;
    int getKonkur()const;
    int getReshte()const;
    Status getSta()const;
    std::string getStd_number()const;
    static std::string kodreshte(int reshte);
    static std::string generateStd_number(int reshte);
    bool operator==(const Student& other)const;
    bool operator<(const Student& other)const;

    friend std::ostream& operator<<(std::ostream& out,const Student& student);

private:
    std::string nat_number;
    std::string firstname;
    std::string lastname;
    Gender gen;
    std::string tel_number;
    int konkur;
    int reshte;
    Status sta;
    std::string std_number;
    static int sequence[3];
    
};

std::string gendertostring(Gender gen);
std::string statustostring(Status sta);
#endif