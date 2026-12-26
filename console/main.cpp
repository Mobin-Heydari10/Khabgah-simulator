
#include <iostream>
#include <string>
#include "../core/universitySystem.h"
#include "../core/universityError.h"

using namespace std;

int readInt(string message){
    int number;

    cout<<message;

    while(!(cin>>number)){
        cin.clear();
        cin.ignore(1000,'\n');
        cout<<"Invalid number. Try again: ";
    }

    cin.ignore(1000,'\n');

    return number;
}

int main(){

    UniversitySystem university;

    int choice;

    while(true){

        cout<<"\n===== University Registration System ====="<<endl;
        cout<<"1. Register student"<<endl;
        cout<<"2. Confirm student"<<endl;
        cout<<"3. Reject student"<<endl;
        cout<<"4. Search student"<<endl;
        cout<<"5. Show all students"<<endl;
        cout<<"6. Build sections"<<endl;
        cout<<"7. Show sections"<<endl;
        cout<<"8. Show major report"<<endl;
        cout << "9. Assign dormitories" << endl;
        cout << "10. Show dormitory students" << endl;
        cout << "11. Show dormitory waitlists" << endl;
        cout << "12. Exit" << endl;
        cout<<"Enter your choice: ";

        if(!(cin>>choice)){
            cin.clear();
            cin.ignore(1000,'\n');
            cout<<"Invalid choice"<<endl;
            continue;
        }

        cin.ignore(1000,'\n');

        if (choice == 12) {
            cout << "Goodbye!" << endl;
            break;
}

        try{

            if(choice==1){

                string nat_number;
                string firstname;
                string lastname;
                string tel_number;
                char genderInput;
                Gender gender;
                int konkur;
                int reshte;

                cout<<"Enter national code: ";
                getline(cin,nat_number);

                cout<<"Enter first name: ";
                getline(cin,firstname);

                cout<<"Enter last name: ";
                getline(cin,lastname);

                cout<<"Enter gender (M/F): ";
                cin>>genderInput;
                cin.ignore(1000,'\n');

                if(genderInput=='M' || genderInput=='m'){
                    gender=Gender::male;
                }
                else if(genderInput=='F' || genderInput=='f'){
                    gender=Gender::female;
                }
                else{
                    throw UniversityError("Invalid gender");
                }

                cout<<"Enter phone number: ";
                getline(cin,tel_number);

                konkur=readInt("Enter entrance exam rank: ");
                reshte=readInt("Enter major code (11, 12, 13): ");

                char dormInput;
                bool wantsDorm;

                cout<<"Do you want dormitory? (Y/N): ";
                cin>>dormInput;
                cin.ignore(1000,'\n');

                if(dormInput=='Y' || dormInput=='y'){
                    wantsDorm=true;
                }
                else{
                    wantsDorm=false;
                }

                university.registerStudent(
                    nat_number,
                    firstname,
                    lastname,
                    gender,
                    tel_number,
                    konkur,
                    reshte,
                    wantsDorm
                );
            }

            else if(choice==2){

                string nat_number;

                cout<<"Enter national code: ";
                getline(cin,nat_number);

                university.confirmStudent(nat_number);
            }

            else if(choice==3){

                string nat_number;

                cout<<"Enter national code: ";
                getline(cin,nat_number);

                university.rejectStudent(nat_number);
            }

            else if(choice==4){

                string nat_number;

                cout<<"Enter national code: ";
                getline(cin,nat_number);

                university.searchStudent(nat_number);
            }

            else if(choice==5){

                university.showStudents();
            }

            else if(choice==6){

                university.buildSections();
            }

            else if(choice==7){

                university.showSections();
            }

            else if(choice==8){

                university.showMajorReport();
            }

            else if (choice == 9) {
                university.assignDormitories();
}
            else if (choice == 10) {
                university.showDormitoryStudents();
            }
            else if (choice == 11) {
                university.showDormitoryWaitlists();
}
            else{

                cout<<"Invalid choice"<<endl;
            }

        }

        catch(const UniversityError& error){

            cout<<"Error: "<<error.getMessage()<<endl;
        }
    }

    return 0;
}
