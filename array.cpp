#include<iostream>
using namespace std;
int main(){
    int row = 3;
    int clomns = 4;
    int arr[row][clomns];
    cout << "Enter value for array 2D: " << endl;
    for(int i = 0; i < row; i++){
        for(int j = 0; j < clomns; j++){
            cin >> arr[i][j];
        }
    }
    system("cls");
    cout << "=== Output ===\n";
    for(int i = 0; i < row; i++){
        for(int j = 0; j < clomns; j++){
            cout << arr[i][j]  << " ";
        }
        cout << endl;
    }



    return 0;
}
