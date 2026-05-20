#include<iostream>
#include<math.h> // -
using namespace std;
double a, b, c;
float x1, x2, delta;
void header();
void form();
void insertValue();
void deltaGreater();
void deltaLess();
void deltaZero();
void display();
void menu();
int main(){

    while(true){
        header();
        form();
        insertValue();

        cout << "====> Delta = b^2 - 4ac" << endl;
        delta = pow(b, 2) - 4*a*c;
        if(delta > 0){
            cout << "delta > 0 " << endl;
            deltaGreater();
            display();
        }
        else if(delta == 0){
            cout << "delta = 0 " << endl;
            deltaZero();
        }
        else{
            cout << "delta < 0 " << endl;
            deltaLess();
            display();
        }
        int choice;
        menu:
        menu();
        cout << "Your choice: ";cin >> choice;
        switch(choice){
            case 1: 
                system("cls");
                cout << "Calculate again...\n";
                break;
            case 2: 
                cout << "You have been exit.\n";
                return 0;
                break;
            default:
                system("cls");
                cout << "You choose the wrong choice" << endl;
                cout << "Please try again...\n";
                goto menu;
                break;
        }
    }

    return 0;
}
void header(){
    cout << "==============================\n";
    cout << "====> Quadratic Equation <====\n";
    cout << "==============================\n";
}
void form(){
    cout << "====> Equation Form <====\n";
    cout << "Ax^2 + Bx + C = 0\n";
    cout << "=========================\n";
}
void insertValue(){
    cout << "=====> Please assign the value below <=====\n";
    cout << "Value A: ";cin >> a;
    cout << "Value B: ";cin >> b;
    cout << "Value C: ";cin >> c;
    cout << "=====> Equation Form <=====\n";
    cout << a << "x^2 + ("<< b << "x) + (" << c << ") = 0" << endl;
}
void deltaGreater(){
    x1 = (-b + pow(delta, 0.5)) / (2*a);
    x2 = (-b - pow(delta, 0.5)) / (2*a);
}
void deltaLess(){
    x1 = x2 = -b / (2*a);
}
void deltaZero(){
    cout << "========> Answer <==========\n";
    cout << "== no root as a real number ==\n";
    cout << "==============================\n";
}
void display(){
    cout << "========> Answer <==========\n";
    cout << "==> x1 = " << x1 << endl;
    cout << "==> x2 = " << x2 << endl;
    cout << "==============================\n";
}
void menu(){
    cout << "==========================\n";
    cout << "=========> Menu <=========\n";
    cout << "[1]. Calculate again\n";
    cout << "[2]. Exit program\n";
    cout << "==========================\n";
}


