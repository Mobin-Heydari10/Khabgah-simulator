#include <iostream>
#include "student.h"
#include <string>

using namespace std;

int Student::sequence[3]={1,1,1};

Student::Student(){  
}

Student::Student(std::string n_n,std::string fn,std::string ln,Gender g,std::string t_n,int k,int r,Status s,std::string s_n){
    Student::setNat_Number(n_n);
    Student::setFirstname(fn);
    Student::setLastname(ln);
    Student::setGen(g);
    Student::setTel_number(t_n);
    Student::setKonkur(k);
    Student::setReshte(r);
    Student::setSta(s);
    Student::setStd_number(s_n);
}

void Student::setNat_Number(std::string n_n){
    nat_number=n_n;
}
void Student::setFirstname(std::string fn){
    firstname=fn;
}
void Student::setLastname(std::string ln){
    lastname=ln;
}
void Student::setGen(Gender g){
    gen=g;
}
void Student::setTel_number(std::string t_n){
    tel_number=t_n;
}
void Student::setKonkur(int k){
    konkur=k;
}
void Student::setReshte(int r){
    reshte=r;
}
void Student::setSta(Status s){
    sta=s;
}
void Student::setStd_number(std::string s_n){
    std_number=s_n;
}
std::string Student::getNat_Number()const{
    return nat_number;
}
std::string Student::getFirstname()const{
    return firstname;
}
std::string Student::getLastname()const{
    return lastname;
}
Gender Student::getGen()const{
    return gen;
}
std::string Student::getTel_number()const{
    return tel_number;
}
int Student::getKonkur()const{
    return konkur;
}
int Student::getReshte()const{
    return reshte;
}
Status Student::getSta()const{
    return sta;
}
std::string Student::getStd_number()const{
    return std_number;
}
bool Student::operator==(const Student& other)const{
    return (nat_number==other.nat_number);
}
bool Student::operator<(const Student& other)const{
    return konkur<other.konkur;
}

ostream& operator<<(ostream& out,const Student& student){
    out<<"std_number:"<<student.std_number<<endl;
    out<<"nat_number:"<<student.nat_number<<endl;
    out<<"firstname:"<<student.firstname<<endl;
    out<<"lastname:"<<student.lastname<<endl;
    out<<"gender:"<<gendertostring(student.gen)<<endl;
    out<<"konkur:"<<student.konkur<<endl;
    out<<"reshte:"<<student.reshte<<endl;
    out<<"status:"<<statustostring(student.sta)<<endl;
    return out;
}

string gendertostring(Gender gen){
    if(gen==Gender::male){
        return "male";
    }
    return "female";
}

string statustostring(Status sta){
    if(sta==Status::registered){
        return "registered";
    }
    else if(sta==Status::confirmd){
        return "confirmd";
    }
    return "rejected";
}
string Student::kodreshte(int reshte){
    if(reshte==11){
        return "comp";
    }
    else if(reshte==12){
        return "barg";
    }
    else if(reshte==13){
        return "mica";
    }
    return "nothing";
}

string Student::generateStd_number(int reshte){
    int number;

    if(reshte==11){
        number=sequence[0]++;
    }
    else if(reshte==12){
        number=sequence[1]++;
    }
    else if(reshte==13){
        number=sequence[2]++;
    }
    else{
        return "";
    }

    string result="405"+to_string(reshte);

    if(number<10){
        result+="00";
    }
    else if(number<100){
        result+="0";
    }

    result+=to_string(number);

    return result;
}