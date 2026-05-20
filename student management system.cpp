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
    void menu();
    void addStudent();
    // methods search
    void searchStudent();
    int getId();
    string getName();
    // methods edit
    void editStudent();
    void menuEdit();
    void editId();
    void editName();
    void editGender();
    void editAge();
    void editCourse();
    void editClassroom();
    void editContact();
    // methods delete
    void deleteStudent();
    
    
    // methods
    void header();
    void display();

};
int main(){
    Student s[100];
    int choose;
    int n = 0;
    int sId;
    int k;
    string sName;
    while(true){
    s[0].menu();
    cout << "Enter your choose: ";cin >> choose;
    switch(choose){
        case 1:
        	cout << "+++ Add Student +++\n";
            s[n].addStudent();
            n++;
            cout << "\nAdd student successfully!\n\n";
            break;
        case 2:
        	    cout << ">>> List All Student <<<\n";
                s[0].header();
        	for(int i = 0; i < n; i++){
        		s[i].display();
			}
            break;
        case 3:
        	cout << "---+>>> Search Student <<<+---\n";
        	s[0].searchStudent();
        	cout << "Enter your choose: ";cin >> choose;
        	k = 0;
        	switch(choose){
        		case 1:
        			cout << "Enter ID to search: ";cin >> sId;
        			for(int i = 0; i < n; i++){
        				if(sId == s[i].getId()){
        					s[i].header();
        					s[i].display();
						}
						k = 1;
					}
					if(k == 0){
						cout << ">>> ID " << sId << "not found!\n";
					}
        			break;
        		case 2:
        			cout << "Enter Name to search: ";cin.ignore();getline(cin, sName);
        			for(int i = 0; i < n; i++){
        				if(sName == s[i].getName()){
        					s[i].header();
        					s[i].display();
						}
						k = 1;
					}
					if(k == 0){
						cout << ">>> Name " << sName << "not found!\n";
					}
        			break;
        		default:
        			cout << "You can only search by ID or Name!";break;
			}
            break;
        case 4:
            cout << "<><><> Edit Student <><><>\n";
            s[0].editStudent();
            cout << "Enter your choose: ";cin >> choose;
            k = 0;
        	switch(choose){
        		case 1:
        			cout << "Enter ID to Edit: ";cin >> sId;
        			for(int i = 0; i < n; i++){
        				if(sId == s[i].getId()){
        					s[i].header();
        					s[i].display();
                            s[i].menuEdit();
                            cout << "==================================\n";
                            cout << "Enter your choose: ";cin >> choose;
                            switch(choose){
                                case 1:
                                    s[i].editId();
                                    break;
                                case 2:
                                    s[i].editName();
                                    break;
                                case 3:
                                    s[i].editGender();
                                    break;
                                case 4:
                                    s[i].editAge();
                                    break;
                                case 5:
                                    s[i].editCourse();
                                    break;
                                case 6:
                                    s[i].editClassroom();
                                    break;
                                case 7:
                                    s[i].editContact();
                                    break;
                                default:
                                    cout << "If your choose wrong take to MenuStudent\n";break;
                            }
						}
						k = 1;
					}
					if(k == 0){
						cout << ">>> ID " << sId << "not found!\n";
					}
        			break;
        		case 2:
        			cout << "Enter Name to Edit: ";cin.ignore();getline(cin, sName);
        			for(int i = 0; i < n; i++){
        				if(sName == s[i].getName()){
        					s[i].header();
        					s[i].display();
                            s[i].menuEdit();
                            cout << "==================================\n";
                            cout << "Enter your choose: ";cin >> choose;
                            switch(choose){
                                case 1:
                                    s[i].editId();
                                    break;
                                case 2:
                                    s[i].editName();
                                    break;
                                case 3:
                                    s[i].editGender();
                                    break;
                                case 4:
                                    s[i].editAge();
                                    break;
                                case 5:
                                    s[i].editCourse();
                                    break;
                                case 6:
                                    s[i].editClassroom();
                                    break;
                                case 7:
                                    s[i].editContact();
                                    break;
                                default:
                                    cout << "If your choose wrong take to MenuStudent\n";break;
                            }
						}
						k = 1;
					}
					if(k == 0){
						cout << ">>> Name " << sName << "not found!\n";
					}
        			break;
        		default:
        			cout << "You can only search by ID or Name!";break;
			}
            break;
        case 5:
            cout << "---<> Delete Student <>---\n";
            s[0].deleteStudent();
            cout << "Enter your choose: ";cin >> choose;
        	k = 0;
        	switch(choose){
        		case 1:
        			cout << "Enter ID to Delete: ";cin >> sId;
        			for(int i = 0; i < n; i++){
        				if(sId == s[i].getId()){
        					s[i].header();
        					s[i].display();
                            for(int j = i; j < n - 1; j++){
                                s[j] = s[j + 1];
                            }
                            n--;
                            cout << "\nDelete Student Successfully...!\n\n";
						}
						k = 1;
					}
					if(k == 0){
						cout << ">>> ID " << sId << "not found!\n";
					}
        			break;
        		case 2:
        			cout << "Enter Name to Delete: ";cin.ignore();getline(cin, sName);
        			for(int i = 0; i < n; i++){
        				if(sName == s[i].getName()){
        					s[i].header();
        					s[i].display();
                            for(int j = i; j < n - 1; j++){
                                s[j] = s[j + 1];
                            }
                            n--;
                            cout << "\nDelete Student Successfully...!\n\n";
						}
						k = 1;
					}
					if(k == 0){
						cout << ">>> Name " << sName << "not found!\n";
					}
        			break;
        		default:
        			cout << "You can only search by ID or Name!";break;
			}
            break;
        case 6:
            cout << "You have been to exit programming.....\n";
            return 0;
            break;
        default:
            cout << "Enter only number (1-6)!\n";break;

    }


}
    return 0;
}
void Student::menu(){
    cout << "======================================\n";
    cout << ">>> Student list Management System <<<\n";
    cout << "======================================\n";
    cout << "[1]. Add Student\n";
    cout << "[2]. List All Student\n";
    cout << "[3]. Search Student\n";
    cout << "[4]. Edit Student\n";
    cout << "[5]. Delete Student\n";
    cout << "[6]. Exit Program\n";
    cout << "======================================\n";
}
void Student::addStudent(){
    cout << "ID: ";cin >> id;
    cout << "Name: ";cin.ignore();getline(cin, name);
    cout << "Gender: ";cin >> gender;
    cout << "Age: ";cin >> age;
    cout << "Course: ";cin.ignore();getline(cin, course);
    cout << "Classroom: ";getline(cin, classroom);
    cout << "Contact: ";getline(cin, contact);
}
void Student::header(){
	cout << setw(5) << left << "ID";
	cout << setw(17) << left << "Name";
	cout << setw(7) << left << "Gender";
	cout << setw(5) << left << "Age";
	cout << setw(17) << left << "Course";
	cout << setw(17) << left << "Classroom";
	cout << setw(17) << left << "Contact" << endl;
}
void Student::display(){
	cout << setw(5) << left << id;
	cout << setw(17) << left << name;
	cout << setw(7) << left << gender;
	cout << setw(5) << left << age;
	cout << setw(17) << left << course;
	cout << setw(17) << left << classroom;
	cout << setw(17) << left << contact << endl;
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
void Student::editStudent(){
	cout << "[1]. Edit by ID\n";
	cout << "[2]. Edit by Name\n";
}
void Student::menuEdit(){
    cout << "=== Menu Edit ===\n";
    cout << "[1]. Edit ID\n";
    cout << "[2]. Edit Name\n";
    cout << "[3]. Edit Gender\n";
    cout << "[4]. Edit Age\n";
    cout << "[5]. Edit Course\n";
    cout << "[6]. Edit Classroom\n";
    cout << "[7]. Edit Contact\n";
}
void Student::editId(){
    cout << "Enter New ID: ";cin >> id;
    cout << "\nEdit Student Successfully...\n\n";
}
void Student::editName(){
    cout << "Enter New Name: ";cin.ignore();getline(cin, name);
    cout << "\nEdit Student Successfully...\n\n";
}
void Student::editGender(){
    cout << "Enter New Gender: ";cin >> gender;
    cout << "\nEdit Student Successfully...\n\n";
}
void Student::editAge(){
    cout << "Enter New Age: ";cin >> age;
    cout << "\nEdit Student Successfully...\n\n";
}
void Student::editCourse(){
    cout << "Enter New Course: ";cin.ignore();getline(cin, course);
    cout << "\nEdit Student Successfully...\n\n";
}
void Student::editClassroom(){
    cout << "Enter New Classroom: ";cin.ignore();getline(cin, classroom);
    cout << "\nEdit Student Successfully...\n\n";
}
void Student::editContact(){
    cout << "Enter New Contact: ";cin.ignore();getline(cin, contact);
    cout << "\nEdit Student Successfully...\n\n";
}
void Student::deleteStudent(){
    cout << "[1]. Delete by ID\n";
	cout << "[2]. Delete by Name\n";
}
