#include<iostream>
using namespace std;
int main(){
    int i = 1;
    while(i <= 10){
        cout << i << ". I love C++ Programming\n";
        i++;
    }
    int size;
    cout << "Print ==> You can do it!\n";
    cout << "Number of times" << endl;
    cout << "To print: ";cin >> size;
    for(int j = 1; j <= size; j++){
        cout << j << ". You can do it!" << endl;
    }

    return 0;
}
