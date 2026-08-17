#include<iostream>
using namespace std;
int main(){
    int score = 85;
    int bonus = 10;
    const int* ptr = &score; // pointer to a constant integer
    ptr = &bonus; // allowed, ptr can point to another integer
    cout << *ptr << endl;
    *ptr = 95; // error: cannot modify the value of a constant integer through ptr

    return 0;
}