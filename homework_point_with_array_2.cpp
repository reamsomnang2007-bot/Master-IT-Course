#include<iostream>
using namespace std;
int sum_of_element(int *p, int size){
    int sum = 0;
    for(int i = 0; i < size; i++){
        sum += *(p + i);
    }
    return sum;
}
int main(){
    int result;
    int arr[] = {1, 2, 3,4 ,5, 6, 7, 8, 9, 10};
    int size = sizeof(arr) / sizeof(arr[0]);
    result = sum_of_element(arr, size);
    cout << "The sum of array: " << result << endl;

    return 0;
}