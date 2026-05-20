#include<iostream>
using namespace std;
void Tri(double height, double width);
void sentence(string text, int size);
int main(){
    // practice 1
    double height, width;
    cout << "Calculate Right Triangle Area\n";
    cout << "Height: ";cin >> height;
    cout << "Width: ";cin >> width;
    Tri(height, width);
    // practice 2
    string text;
    int times;
    cout << "Input text to print\n";
    cout << "==> ";cin.ignore(); // cin.ignore ប្រើសម្រាប់កុំឪ្យឆ្លងទៅគេ
    getline(cin, text);
    cout << "How many text to print?" << endl;
    cout << "==> ";cin >> times;
    sentence(text, times);
    



    return 0;
}
void Tri(double height, double width){
    double calculate;
    calculate = (height * width) / 2;
    cout << "Area of right triangle: " << calculate << endl;
}
void sentence(string text, int times){
    for(int i = 1; i <= times; i++){
        cout << i << ". " << text << endl;
    }
}