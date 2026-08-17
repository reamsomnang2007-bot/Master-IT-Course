#include <iostream>
using namespace std;
int sumArray(int *ptr, int size){
    int sum = 0;
    for(int i = 0; i < size; i++){
        sum += *(ptr + i);
    }
    return sum;
}
int main() {
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int size = sizeof(arr) / sizeof(arr[0]);
    int result = sumArray(arr, size);
    cout << "Sum = " << result << endl;

    
    return 0;
}