#include<iostream>
using namespace std;
class square{
    public:
    float length;
    string color;

    void print();
};
int main(){
    square squares[3];
    for(int i = 0; i < 3; i++){
        cout << "===== Object " << i + 1 << " =====\n";
        squares[i].print();
    }
    

    return 0;
}
void square::print(){
    cout << "Length: ";cin >> length;
    cout << "Color: ";cin >> color;
}
