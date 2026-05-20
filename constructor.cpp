#include<iostream>
using namespace std;
class Employee{
    public:
    string name;
    char gender;
    int age;
    float salary;
    // constructor
    Employee(string Name, char Gender, int Age, float Salary){
        name = Name;
        gender = Gender;
        age = Age;
        salary = Salary;
    }
};
void print(Employee e);
int main(){
    Employee e1("Dara", 'M', 25, 250);
    Employee e2("Tola", 'M', 27, 230);
    Employee e3("Nona", 'F', 23, 180);
    Employee e4("Cheata", 'F', 21, 210);
    cout << "======= Output =========\n";
    print(e1);
    print(e2);
    print(e3);
    print(e4);


    cout << "========================\n";

    return 0;
}
void print(Employee e){
    cout << "Employee : " << e.name  << " " << e.gender  << " " << e.age << " " << e.salary << endl;
}
