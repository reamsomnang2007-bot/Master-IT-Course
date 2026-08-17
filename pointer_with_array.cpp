#include<iostream>
using namespace std;
int main(){
    int arr[5] = {1, 2, 3, 4, 5};
    // int *ptr = arr;
    // int size = sizeof(arr)/ sizeof(arr[0]);
    // for(int i = 0; i < size; i++){
    //     cout << "Value of arr["<< i << "] = " << *(ptr + i) << endl;
    //     cout << "Address of arr["<< i << "] = " << (ptr + i) << endl;
    // }
    int (*ptr)[5] = &arr;
    cout << ptr << endl;
    cout << *(*ptr + 4) << endl;

    return 0;
}