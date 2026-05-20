#include<iostream>
using namespace std;
int main(){
    // decleare variable
    int age;
    again: // if age less than 18 years old 
    // user input 
    cout << "Please input your age to vote: ";cin >> age;
    cout << "You age are " << age << " years old" << endl;
    // condition
    if(age >= 18){
        cout << "Now you can vote." << endl;
    }
    else{
        cout << "You can't vote !!!" << endl;
        cout << "===================" << endl;
        goto again;
    }

    return 0;
}