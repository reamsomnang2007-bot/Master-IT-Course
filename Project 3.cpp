#include<iostream>
#include<iomanip>
using namespace std;
class Student{
    private:
    int id;
    string name;
    char gender;
    string dob;
    string major;
    string degree;
    public:
    void menu();
    void addStudent();
    void searchStudent();
    void updateStudent();
    void updateMenu();
    void deleteStudent();

    void header();
    void display();

    // get data
    int getId();
    string getName();

    // update student
    void uId();
    void uName();
    void uGender();
    void uDob();
    void uMajor();
    void uDegree();

};
int main(){
    Student student[100];
    int n = 0;
    int choice;
    int sId;
    string sName;
    int k;
    while(true){
        student[0].menu();
        cout << "Enter your choice: ";cin >> choice;
        switch(choice){
            case 1: // add student
                cout << "=====+++ Add Student +++=====\n";
                student[n].addStudent();
                cout << "\nAdd Student Successfully...\n\n";
                n++;
                break;
            case 2: // show all card
                cout << "===== Show All ID Card =====\n";
                student[0].header();
                for(int i = 0; i < n; i++){
                    student[i].display();
                }
                break;
            case 3: // search student
                cout << "===== Search Student =====\n";
                student[0].searchStudent();
                cout << "Enter your choice: ";cin >> choice;
                switch(choice){
                    case 1: // search by id
                        cout << "Enter ID to search: ";cin >> sId;
                        k = 0;
                        for(int i = 0; i < n; i++){
                            if(sId == student[i].getId()){
                                student[i].header();
                                student[i].display();
                                k = 1;
                            }
                        }
                        if(k == 0){
                            cout << "===> ID " << sId << " not found...!!!\n";
                        }
                        break;
                    case 2: // search by name
                        cout << "Enter Name to search: ";cin.ignore();getline(cin, sName);
                        for(int i = 0; i < n; i++){
                            if(sName == student[i].getName()){
                                student[i].header();
                                student[i].display();
                                k = 1;
                            }
                        }
                        if(k == 0){
                            cout << "===> Name " << sName << " not found...!!!\n";
                        }
                        break;
                }
                break;
            case 4: // update student
                cout << "===== Update Student =====\n";
                student[0].updateStudent();
                cout << "Enter your choice: ";cin >> choice;
                switch(choice){
                    case 1: // update by id
                    cout << "Enter ID to search: ";cin >> sId;
                        k = 0;
                        for(int i = 0; i < n; i++){
                            if(sId == student[i].getId()){
                                student[i].header();
                                student[i].display();
                                student[i].updateMenu();
                                cout << "Enter your choice: ";cin >> choice;
                                switch(choice){
                                    case 1: // update id
                                        student[i].uId();
                                        break;
                                    case 2: // update name
                                        student[i].uName();
                                        break;
                                    case 3: // update gender
                                        student[i].uGender();
                                        break;
                                    case 4: // update date of birth
                                        student[i].uDob();
                                        break;
                                    case 5: // update major
                                        student[i].uMajor();
                                        break;
                                    case 6: // update degree
                                        student[i].uDegree();
                                        break;
                                    default:
                                        cout << "Your choice is wrong...!!!";break;
                                }
                                cout << "\nUpdate Student Successfully...\n\n";
                                
                                k = 1;
                            }
                        }
                        if(k == 0){
                            cout << "===> ID " << sId << " not found...!!!\n";
                        }
                        break;
                    case 2: // update by name
                    cout << "Enter Name to search: ";cin.ignore();getline(cin, sName);
                        for(int i = 0; i < n; i++){
                            if(sName == student[i].getName()){
                                student[i].header();
                                student[i].display();
                                student[i].updateMenu();
                                cout << "Enter your choice: ";cin >> choice;
                                switch(choice){
                                    case 1: // update id
                                        student[i].uId();
                                        break;
                                    case 2: // update name
                                        student[i].uName();
                                        break;
                                    case 3: // update gender
                                        student[i].uGender();
                                        break;
                                    case 4: // update date of birth
                                        student[i].uDob();
                                        break;
                                    case 5: // update major
                                        student[i].uMajor();
                                        break;
                                    case 6: // update degree
                                        student[i].uDegree();
                                        break;
                                    default:
                                        cout << "Your choice is wrong...!!!";break;
                                }
                                cout << "\nUpdate Student Successfully...\n\n";
                                k = 1;
                            }
                        }
                        if(k == 0){
                            cout << "===> Name " << sName << " not found...!!!\n";
                        }
                        break;
                }
                break;
            case 5: // delete student
                cout << "===== Delete Student in System Card =====\n";
                student[0].deleteStudent();
                cout << "Enter your choice: ";cin >> choice;
                switch(choice){
                    case 1: // delete by id
                        cout << "Enter ID to search: ";cin >> sId;
                        k = 0;
                        for(int i = 0; i < n; i++){
                            if(sId == student[i].getId()){
                                student[i].header();
                                student[i].display();
                                for(int j = i; j < n - 1; j++){
                                    student[j] = student[j+1];
                                }
                                n--;
                                k = 1;
                                cout << "\nDelete Student Successfully...\n\n";
                            }
                        }
                        if(k == 0){
                            cout << "===> ID " << sId << " not found...!!!\n";
                        }
                        break;
                    case 2: // delete by name
                        cout << "Enter Name to search: ";cin.ignore();getline(cin, sName);
                        for(int i = 0; i < n; i++){
                            if(sName == student[i].getName()){
                                student[i].header();
                                student[i].display();
                                for(int j = i; j < n - 1; j++){
                                    student[j] = student[j+1];
                                }
                                n--;
                                k = 1;
                                cout << "Delete Student Sucessfully...\n";
                            }
                        }
                        if(k == 0){
                            cout << "===> Name " << sName << " not found...!!!\n";
                        }
                        break;
                }
                
                break;
            case 6: // exit program
                cout << "Exit Program...!" << endl;
                return 0;
                break;
            default:
                cout << "Please enter only number (1-6)!" << endl;break;
        }
    }

    return 0;
}
void Student::menu(){
    cout << "==========/ Menu System Student ID Card \\==========\n";
    cout << "[1]. Add Student\n";
    cout << "[2]. Show All Cards\n";
    cout << "[3]. Search Student\n";
    cout << "[4]. Update Student Card\n";
    cout << "[5]. Delete Student\n";
    cout << "[6]. Exit Program\n";
    cout << "====================================================\n";
}
void Student::addStudent(){
    cout << "ID: ";cin >> id;cin.ignore();
    cout << "Name: ";getline(cin, name);
    cout << "Gender: ";cin >> gender;cin.ignore();
    cout << "Date of Birth: ";getline(cin, dob);
    cout << "Major: ";getline(cin, major);
    cout << "Degree: ";getline(cin, degree);
}
void Student::header(){
    cout << setw(5) << left << "ID";
    cout << setw(15) << left << "Name";
    cout << setw(8) << left << "Gender";
    cout << setw(15) << left << "Date of Birth";
    cout << setw(8) << left << "Major";
    cout << setw(19) << left << "Degree" << endl;
}
void Student::display(){
    cout << setw(5) << left << id;
    cout << setw(15) << left << name;
    cout << setw(8) << left << gender;
    cout << setw(15) << left << dob;
    cout << setw(8) << left << major;
    cout << setw(19) << left << degree << endl;
}
void Student::searchStudent(){
    cout << "[1]. Search by ID\n";
    cout << "[2]. Search by Name\n";
}
int Student::getId(){
    return id;
}
string Student::getName(){
    return name;
}
void Student::updateStudent(){
    cout << "[1]. Update Student by ID\n";
    cout << "[2]. Update Student by Name\n";
}
void Student::uId(){
    cout << "===> New ID: ";cin >> id;
}
void Student::uName(){
    cout << "===> New Name: ";cin.ignore();getline(cin, name);
}
void Student::uGender(){
    cout << "===> New Gender: ";cin >> gender;
}
void Student::uDob(){
    cout << "===> New Date of Birth: ";cin.ignore();getline(cin, dob);
}
void Student::uMajor(){
    cout << "===> New Major: ";cin.ignore();getline(cin, major);
}
void Student::uDegree(){
    cout << "===> New Degree: ";cin.ignore();getline(cin, degree);
}
void Student::updateMenu(){
    cout << "===== Update Menu =====\n";
    cout << "[1]. Update ID\n";
    cout << "[2]. Update Name\n";
    cout << "[3]. Update Gender\n";
    cout << "[4]. Update Date of Birth\n";
    cout << "[5]. Update Major\n";
    cout << "[6]. Update Degree\n";
}
void Student::deleteStudent(){
    cout << "[1]. Delete Student by ID\n";
    cout << "[2]. Delete Student by Name\n";
} 
