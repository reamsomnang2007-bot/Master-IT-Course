#include<iostream>
using namespace std;
class Car{
    public:
    string Brand;
    string Color;
    float Price;

    void inputData();
    void outputData();
     
};
int main(){
    int n = 4;
    Car cars[n];
    for(int i = 0; i < n; i++){
        cout << "=====> Object Car " << i + 1 << " <=====\n";
        cars[i].inputData();
    }
    for(int i = 0; i < n; i++){
        cout << "=====> Object Car " << i + 1 << " <=====\n";
        cars[i].outputData();
        cout << "========================== \n";
    }

    return 0; 
}
void Car::inputData(){
    cout << "Brand: ";cin >> Brand;
    cout << "Color: ";cin >> Color;
    cout << "Price: ";cin >> Price;
}
void Car::outputData(){
    cout << "Brand: " << Brand << endl;
    cout << "Color: " << Color << endl;
    cout << "Price: " << Price << endl;
}
