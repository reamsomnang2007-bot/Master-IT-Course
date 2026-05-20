#include<iostream>
using namespace std;
int main(){
    int id;
    string name;
    int maths, english, cpp, network;
    double totalscore, avg;
    cout << "Please complete information below\n";
    cout << "=================================\n";
    cout << "ID: ";cin >> id;
    cout << "Name: ";cin >> name;
    cout << "Maths: ";cin >> maths;
    cout << "English: ";cin >> english;
    cout << "CPP: ";cin >> cpp;
    cout << "Network: ";cin >> network;
    totalscore = maths + english + cpp + network;
    avg = totalscore / 4;
    cout << "=============> Output <===========\n";
    cout << "ID: " << id << endl;
    cout << "Name: " << name << endl;
    cout << "Maths: " << maths << endl;
    cout << "English: " << english << endl;
    cout << "CPP: " << cpp << endl;
    cout << "Network: " << network << endl;
    cout << "Total Score: " << totalscore << endl;
    cout << "Average: " << avg << endl;
    cout << "==================================\n";


    return 0;
}
