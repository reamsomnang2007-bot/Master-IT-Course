#include<iostream>
using namespace std;
void print(int x, int y);
void print(double a, double b);
void print(string x, int y);
int main(){
    print(25, 40);
    print(9.99, 56.66);
    print("Hello World!", 10);

    return 0;
}
void print(int x, int y){
    cout << "Integer " << x << " and " << y << endl;
}
void print(double a, double b){
    cout << "Double " << a << " and " << b << endl;
}
void print(string x, int y){
    cout << "String and Integer " << x << " and " << y << endl;
}