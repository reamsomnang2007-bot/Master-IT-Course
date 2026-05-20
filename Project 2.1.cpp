#include<iostream>
#include<iomanip>
using namespace std;
class Student{
    private:
    int id;
    string name;
    char gender;
    int age;
    string course;
    string classroom;
    string contact;
    public:
    // methods
    void addStudent();
    void display();
    void searchStudent();
    void studentEdit();

    // create function
    void menu();
    void header();

    // get method
    int getId();
    string getName();
};

int main(){
    int choice;
    int n = 0;
    Student students[100];
    int sId;
    int k;
    string sName;
    while(true){
        students[0].menu();
        cout << "Enter your choice: ";cin >> choice;
        switch(choice){
            case 1:
                students[n].addStudent();
                n++;
                cout << "\nStudent add successfully\n\n";
                break;
            case 2:  
                students[0].header();
                for(int i = 0; i < n; i++){
                    students[i].display();
                }
                break;
            case 3:
                cout << "===== Search Menu =====\n";
                students[0].searchStudent();
                cout << "=======================\n";
                cout << "Enter your choice: ";cin >> choice;
                switch(choice){
                    case 1: // search by id
                        cout << "Enter ID to search: ";cin >> sId;
                        k = 0;
                            for(int i = 0; i < n; i++){
                                if(sId == students[i].getId()){
                                    students[i].header();
                                    students[i].display();
                                    k = 1;
                                }
                    }
                    if(k == 0){
                        cout << ">>> ID " << sId << " not found...!!!\n";
                    }
                    break;
                    case 2: // search by name
                        cout << "Enter Name to search: ";cin.ignore();getline(cin, sName);
                        k = 0;
                            for(int i = 0; i < n; i++){
                                if(sName == students[i].getName()){
                                    students[i].header();
                                    students[i].display();
                                    k = 1;
                                }
                            }
                            if(k == 0){
                                cout << ">>> Name " << sName << " not found...!!!\n";
                            }
                    break;
                }
            break;
            case 4: // edit student
            cout << "=====> Edit Student <=====\n";
            students[0].studentEdit();
            cout << "==========================\n";
            cout << "Enter your choice: ";cin >> choice;
            switch(choice){
                case 1:
                    cout << "=== Edit by ID ===\n";
                    cout << "Enter ID to search: ";cin >> sId;
                        k = 0;
                            for(int i = 0; i < n; i++){
                                if(sId == students[i].getId()){
                                    students[i].header();
                                    students[i].display();
                                    switch(choice)
                                    k = 1;
                                }
                    }
                    if(k == 0){
                        cout << ">>> ID " << sId << " not found...!!!\n";
                    }
                    break;

            }

            break;
            case 5: // delete student
            break;
            case 6: // exit program
            cout << "Exit Program. Goodbye!\n";
            return 0;   
            break;
            default:
                cout << "Please enter your choice only (1-6)!\n";break;

        }
    }


    return 0;
}
// menu
void Student::menu(){
    cout << "======================================\n";
    cout << ">>> Student list Management System <<<\n";
    cout << "======================================\n";
    cout << "[1]. Add Student\n";
    cout << "[2]. List all Student\n";
    cout << "[3]. Search Student\n";
    cout << "[4]. Edit Student\n";
    cout << "[5]. Delete Student\n";
    cout << "[6]. Exit Program\n";
    cout << "======================================\n";
}
// addstudent
void Student::addStudent(){
    cout << "==========[ Add Student ]==========\n";
    cout << "ID: ";cin >> id;cin.ignore();
    cout << "Name: ";getline(cin, name);
    cout << "Gender: ";cin >> gender;
    cout << "Age: ";cin >> age;cin.ignore();
    cout << "Course: ";getline(cin, course);
    cout << "Classroom: ";getline(cin, classroom);
    cout << "Contact: ";getline(cin, contact);
}
// header
void Student::header(){
    cout << "==========[ List Student ]==========\n";
    cout << setw(5) << left << "ID";
    cout << setw(15) << left << "Name";
    cout << setw(7) << left << "Gender";
    cout << setw(5) << left << "Age";
    cout << setw(15) << left << "Course";
    cout << setw(15) << left << "Classroom";
    cout << setw(10) << left << "Contact" << endl;
}
void Student::display(){
    cout << setw(5) << left << id;
    cout << setw(15) << left << name;
    cout << setw(7) << left << gender;
    cout << setw(5) << left << age;
    cout << setw(15) << left << course;
    cout << setw(15) << left << classroom;
    cout << setw(10) << left << contact << endl;

}
void Student::searchStudent(){
    cout << "[1]. search by ID\n";
    cout << "[2]. search by Name\n";
    cout << "Enter only number\n";
    cout << ">>> Back to Menu <<<\n";
}
int Student::getId(){
    return id;
}
string Student::getName(){
    return name;
}
void Student::studentEdit(){
    cout << "[1]. Edit by ID\n";
    cout << "[2]. Edit by Name\n";
    cout << "Enter only number\n";
    cout << ">>> Back to Menu <<<\n";
}