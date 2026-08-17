#include<iostream>
using namespace std;
void checkSign(int* num){
    if(*num > 0){
        printf("Positive number: %d\n", *num);
    }
    else if(*num < 0){
        printf("Negative number: %d\n", *num);
    }
    else{
        printf("Zero: %d\n", *num);
    }
}

int main(){
    int a = 10, b = -5, c = 22, d = -50, e = 0;

    int numbers[] = {a, b, c, d, e};
    for(int i = 0; i < 5; i++){
        checkSign(&numbers[i]);
    }

    return 0;
}