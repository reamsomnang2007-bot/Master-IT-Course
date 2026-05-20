#include<iostream>
using namespace std;
class student{
    public:
    int id;
    string name;
    char gender;
    int age;
    void addStudent();
    void display(){
    cout << "ID: " << id << endl;
    cout << "Name: " << name << endl;
    cout << "Gender: " << gender << endl;
    cout << "Age: " << age << endl;
}
};
int main(){
    int n;
    cout << "===> Object with arrays <===\n";
    cout << "Enter n for student: ";cin >> n;
    student students[n];
    for(int i = 0; i < n; i++){
        cout << "+++ student " << i+1 << " +++" << endl;
        students[i].addStudent();
    }
    cout << "========< Information Student >=========\n";
    for(int i = 0; i < n; i++){
        students[i].display();
    }
    cout << "=========================================\n";

    return 0;
}
void student::addStudent(){
    cout << "ID: ";cin >> id;cin.ignore();
    cout << "Name: ";getline(cin, name);
    cout << "Gender: ";cin >> gender;
    cout << "Age: ";cin >> age;
    }