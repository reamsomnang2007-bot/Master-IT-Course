#include<iostream>
#include<fstream>
void writeData();
void readData();
void saveStudent();
void showStudent();
using namespace std;
int main(){
    cout << "===== STUDENT ID CARD =====\n";
    writeData();
    readData();
    cout << "===========================\n";
    saveStudent();
    showStudent();
    return 0;
}
void writeData(){
    // create file 
    ofstream file("student.s1"); // write data from file
    file << "Name: Ream Somnang\n";
    file << "Student ID: N-022599\n";
    file << "Date of Birth: 01-10-2007\n";
    file << "Study Program: GEP\n";
    file << "STUDENT ID CARD\n";
    file.close(); // close file
}
void readData(){
    ifstream file("student.s1"); // read data from file
    string line;
    while(getline(file, line)){
        cout << line << endl;
    }
    file.close();
}
void saveStudent(){
    ofstream file("student.txt");
    string name;
    int id;
    
    cout << "Enter ID: ";cin >> id;cin.ignore();
    cout << "Enter Name: ";getline(cin, name);

    file << id << endl;
    file << name << endl;
    file.close();
}
void showStudent(){
    ifstream file("student.txt");
    int id;
    string name;
    while(file >> id >> name){
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }
    file.close();
}
