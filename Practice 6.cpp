#include<iostream>
using namespace std;
int main(){
    int choice;
    cout << "-------> Day of Week <---------\n";
    cout << "[1]. Monday" << endl;
    cout << "[2]. Tuesday" << endl;
    cout << "[3]. Wednesday" << endl;
    cout << "[4]. Thursday" << endl;
    cout << "[5]. Friday" << endl;
    cout << "[6]. Saturday" << endl;
    cout << "[7]. Sunday" << endl;
    cout << "What your favorite day of the week" << endl;
    cout << "==> ";cin >> choice;

    switch(choice){
        case 1: 
            cout << "It is Monday" << endl;break;
        case 2:
            cout << "It is Tuesday" << endl;break;
        case 3: 
            cout << "It is Wednesday" << endl;break;
        case 4: 
            cout << "It is Thursday" << endl;break;
        case 5: 
            cout << "It is Friday" << endl;break;
        case 6: 
            cout << "It is Saturday" << endl;break;
        case 7: 
            cout << "It is Sunday" << endl;break;
    
    }


    return 0;
}