#include<iostream>
using namespace std;
void guess(int num);
int main(){
    int num[] = {11, 22, 33, 44, 55};
    for(int i = 0; i < 5; i++){
        guess(num[i]);
    }
    return 0;
}
void guess(int num){
    if (num % 2 == 0){
        cout << num << " is Even." << endl;
    }
    else{
        cout << num << " is ODD." << endl;
    }
}