#include<iostream>
using namespace std;
class Student{
    public:
    int id;
    string name;
    char gender;

    void inputStudent();
    void outputStudent();
};
int main(){
    Student student[5];
    cout << "== Student Information ==\n";
    for(int i = 0; i < 5; i++){
        cout << "== Student " << i + 1 << " ==\n";
        student[i].inputStudent();
    }
    system("cls");
    cout << "=== Student Information Output ===\n";
    for(int i = 0; i < 5; i++){
        cout << "== Student " << i + 1 << " ==\n";
        student[i].outputStudent();
    }

    return 0;
}
void Student::inputStudent(){
    cout << "ID: ";cin >> id;cin.ignore();
    cout << "Name: ";getline(cin, name);
    cout << "Gender: ";cin >> gender;
}
void Student::outputStudent(){
    cout << "ID: " << id << endl;
    cout << "Name: " << name << endl;
    cout << "Gender: " << gender << endl;
}