#include<iostream>
using namespace std;
int main(){
    int size;
    cout << "Enter rows to print\n";
    cout << "==> ";cin >> size;
    for(int i = 1; i <= size; i++){
        for(int j = 1; j <= i; j++){
            cout << j << " ";
        }
        cout << endl;
    }
    cout << "-------------------" << endl;
    for(int i = 1; i <= size; i++){
        for(int j = size; j >= i; j--){
            cout << "* ";
        }
        cout << endl;
    }


    return 0;
}

