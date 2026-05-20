#include<iostream>
using namespace std;
int main(){
    string username;
    string password;
    cout << "Register form to Login\n";
    cout << "Enter username: ";cin >> username;
    cout << "Enter password: ";cin >> password;

    if(username == "somnang" && password == "nang@2007"){
        cout << "Login successfully" << endl;
    }
    if(username != "somnang" && password != "nang@2007"){
        cout << "Login failed" << endl;
    }

    return 0;
}
