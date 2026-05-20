#include<iostream>
using namespace std;
int main(){
    int score;
    cout << "Please input your score\n";
    cout << "==> ";cin >> score;
    if(score >= 90){
        cout << "You are grade A\n";
    }
    else if(score >= 80){
        cout << "You are grade B\n";
    }
    else if(score >= 70){
        cout << "You are grade C\n";
    }
    else if(score >= 60){
        cout << "You are grade D\n";
    }
    else if(score >= 50){
        cout << "You are grade E\n";
    }
    else{
        cout << "You are Failed\n";
    }


    return 0;
}
