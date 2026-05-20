#include<iostream>
using namespace std;
class Employee{
    public:
    string Name;
    char Gender;
    int Age;
    float Salary;

    Employee(string name, char gender, int age, float salary){
        Name = name;
        Gender = gender;
        Age = age;
        Salary = salary;
    }

};
void display(Employee emp){
        cout << emp.Name << " " << emp.Gender << " " << emp.Age << " " << emp.Salary << endl;
    }

int main(){
    Employee emp1("Somnang", 'M', 18, 1500);
    Employee emp2("Kosin", 'M', 15, 1000);
    Employee emp3("Ra", 'M', 50, 2000);
    Employee emp4("Nareth", 'F', 43, 1500);
    cout << "========== Output ============\n";
    cout << "Employee1: ";
    display(emp1);
    cout << "Employee2: ";
    display(emp2);
    cout << "Employee3: ";
    display(emp3);
    cout << "Employee4: ";
    display(emp4);
    cout << "===============================\n";


    return 0;
}
