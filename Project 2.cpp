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
    void addStudent();
    void studentSearch();
    void studentEdit();
    void studentDelete();
    // edit menu
    void editMenu();

    // edit methods
    void editId();
    void editName();
    void editGender();
    void editAge();
    void editCourse();
    void editClassroom();
    void editContact();



    void header();
    void display();

    int getId();
    string getName();


};
void menu();
int main(){
    int choice;
    int n = 0;
    int sId;
    int k;
    string sName;
    Student students[100];
    while(true){
        menu();
        cout << "Enter your choice: ";cin >> choice;
        switch(choice){ 
            case 1: // add student
                students[n].addStudent();
                n++;
                cout << "\nStudent add successfully\n\n";
                break;
            case 2: // list student
                cout << "==========<> List Student <>==========\n";
                students[0].header();
                for(int i = 0; i < n; i++){
                    students[i].display();
                }
            break;
            case 3: // search student
                cout << "=====<> Search for Student <>=====\n";
                students[0].studentSearch();
                cout << "==================================\n";
                cout << "Enter your choice: ";cin >> choice;
                k = 0;
                    switch(choice){
                        case 1:
                            cout << "Enter ID to search: ";cin >> sId;
                            cout << "===== Search by ID =====\n";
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
                        case 2:
                            cout << "Enter Name to search: ";cin.ignore();getline(cin, sName);
                            cout << "===== Search by Name =====\n";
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
                cout << "===== <> Edit Student <>=====\n";
                students[0].studentEdit();
                cout << "=============================\n";
                cout << "Enter your choice: ";cin >> choice;
                    switch(choice){
                        case 1: // edit by id
                            cout << "===== Edit by ID =====\n";
                            cout << "Enter ID: ";cin >> sId;
                            k = 0;
                            for(int i = 0; i < n; i++){
                                if(sId == students[i].getId()){
                                    students[i].header();
                                    students[i].display();
                                    cout << "===== Edit Menu =====\n";
                                    students[i].editMenu();
                                    cout << "=====================\n";
                                    cout << "Enter choice: ";cin >> choice;
                                        switch(choice){
                                            case 1: // id
                                                students[i].editId();
                                                break;
                                            case 2: // name
                                                students[i].editName();
                                                break;
                                            case 3: // gender
                                                students[i].editGender();
                                                break;
                                            case 4: // age
                                                students[i].editAge();
                                                break;
                                            case 5: // course
                                                students[i].editCourse();
                                                break;
                                            case 6: // classroom
                                                students[i].editClassroom();
                                                break;
                                            case 7: // contact
                                                students[i].editContact();   
                                                break;
                                            default:
                                                cout << "You choice wrong choice!\n";
                                        }
                                    k = 1;
                                }
                            }
                            if(k == 0){
                                cout << "ID " << sId << " not found...!!!\n";
                            }
                            break;
                        case 2: // edit by name
                cout << "===== Edit by Name =====\n";
                cout << "Enter Name: ";cin.ignore();getline(cin, sName);
                for(int i = 0; i < n; i++){
                                if(sName == students[i].getName()){
                                    students[i].header();
                                    students[i].display();
                                    cout << "===== Edit Menu =====\n";
                                    students[i].editMenu();
                                    cout << "=====================\n";
                                    cout << "Enter choice: ";cin >> choice;
                                        switch(choice){
                                            case 1: // id
                                                students[i].editId();
                                                break;
                                            case 2: // name
                                                students[i].editName();
                                                break;
                                            case 3: // gender
                                                students[i].editGender();
                                                break;
                                            case 4: // age
                                                students[i].editAge();
                                                break;
                                            case 5: // course
                                                students[i].editCourse();
                                                break;
                                            case 6: // classroom
                                                students[i].editClassroom();
                                                break;
                                            case 7: // contact
                                                students[i].editContact();   
                                                break;
                                            default:
                                                cout << "You choice wrong choice!\n";
                                        }
                                    k = 1;
                                }
                            }
                            if(k == 0){
                                cout << "ID " << sId << " not found...!!!\n";
                            }
                            break;
                        }
                break;
            case 5: // delete student
            cout << "=== <> Delete Student <>===\n";
            students[0].studentDelete();
            cout << "===========================\n";
            cout << "Enter your choice: "; cin >> choice;
            k = 0;
            switch(choice){
                case 1: // delete by ID
                    cout << "Enter ID: "; cin >> sId;

                    for(int i = 0; i < n; i++){
                        if(sId == students[i].getId()){
                            students[i].header();
                            students[i].display();

                            // shift left
                            for(int j = i; j < n-1; j++){
                                students[j] = students[j+1];
                            }
                            n--;

                            cout << "Deleted successfully!\n";
                            k = 1;
                            break;
                        }
                    }

                    if(k == 0){
                        cout << ">>> ID " << sId << " not found...!!!\n";
                    }
                    break;

                case 2: // delete by Name
                    cout << "Enter Name: ";
                    cin.ignore();
                    getline(cin, sName);

                    for(int i = 0; i < n; i++){
                        if(sName == students[i].getName()){
                            students[i].header();
                            students[i].display();

                            // shift left
                            for(int j = i; j < n-1; j++){
                                students[j] = students[j+1];
                            }
                            n--;
                            cout << "Deleted successfully!\n";
                            k = 1;
                            break;
                        }
                    }

                    if(k == 0){
                        cout << ">>> Name " << sName << " not found...!!!\n";
                    }
                    break;
                default:
                    cout << "Wrong choice!\n";
            }
            break;
            case 6: // exit program
            cout << "Exit Program...!!!\n";
            return 0;
            break;
            default:
                cout << "Please enter your choice only (1-6)!\n";
                cout << "Please try again...!!!\n";
                break;
        }
    }
    return 0; 
}
    

void menu(){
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
void Student::addStudent(){
    cout << "+++++> Add Student <+++++\n";
    cout << "ID: ";cin >> id;cin.ignore();
    cout << "Name: ";getline(cin, name);
    cout << "Gender: ";cin >> gender;
    cout << "Age: ";cin >> age;cin.ignore();
    cout << "Course: ";getline(cin, course);
    cout << "Classroom: ";getline(cin, classroom);
    cout << "Contact: ";getline(cin, contact);
}
void Student::header(){
    cout << setw(5) << left << "ID";
    cout << setw(15) << left << "Name";
    cout << setw(7) << left << "Gender";
    cout << setw(5) << left << "Age";
    cout << setw(15) << left << "Course";
    cout << setw(15) << left << "Classroom";
    cout << setw(15) << left << "Contact" << endl;
}
void Student::display(){
    cout << setw(5) << left << id;
    cout << setw(15) << left << name;
    cout << setw(7) << left << gender;
    cout << setw(5) << left << age;
    cout << setw(15) << left << course;
    cout << setw(15) << left << classroom;
    cout << setw(15) << left << contact << endl;
}
void Student::studentSearch(){
    cout << "=====<<< Search Student >>>=====\n";
    cout << "[1]. Search by ID\n";
    cout << "[2]. Search by Name\n";
    cout << "Enter only number 1 or 2\n";
    cout << "================================\n";
}
void Student::studentEdit(){
    cout << "=====<<< Edit Student >>>=====\n";
    cout << "[1]. Edit by ID\n";
    cout << "[2]. Edit by Name\n";
    cout << "Enter only number 1 or 2\n";
    cout << "================================\n";
}
int Student::getId(){
    return id;
}
string Student::getName(){
    return name;
}
// edit menu
void Student::editMenu(){
    cout << "[1]. Edit ID\n";
    cout << "[2]. Edit Name\n";
    cout << "[3]. Edit Gender\n";
    cout << "[4]. Edit Age\n";
    cout << "[5]. Edit Course\n";
    cout << "[6]. Edit Classroom\n";
    cout << "[7]. Edit Contact\n";
}
void Student::editId(){
    cout << "===> New ID: ";cin >> id;
    cout << "updated successfully!\n";
}
void Student::editName(){
    cout << "===> New Name: ";cin.ignore();getline(cin, name);
    cout << "updated successfully!\n";
}
void Student::editGender(){
    cout << "===> New Gender: ";cin >> gender;
    cout << "updated successfully!\n";
}
void Student::editAge(){
    cout << "===> New Age: ";cin >> age;
    cout << "updated successfully!\n";
}
void Student::editCourse(){
    cout << "===> New Course: ";cin.ignore();getline(cin, course);
    cout << "updated successfully!\n";
}
void Student::editClassroom(){
    cout << "===> New Classroom: ";cin.ignore();getline(cin, classroom);
    cout << "updated successfully!\n";
}
void Student::editContact(){
    cout << "===> New Contact: ";cin.ignore();getline(cin, contact);
    cout << "updated successfully!\n";
}
void Student::studentDelete(){
    cout << "=====<<< Delete Student >>>=====\n";
    cout << "[1]. Delete by ID\n";
    cout << "[2]. Delete by Name\n";
    cout << "Enter only number 1 or 2\n";
    cout << "================================\n";
}
