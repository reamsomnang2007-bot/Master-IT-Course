#include<iostream>
using namespace std;
int main(){
    int type, choice;
    cout << "What do you want?" << endl;
    cout << "[1]. Drink" << endl;
    cout << "[2]. Food" << endl;
    cout << "[3]. Exit" << endl;

    cout << "Enter type: ";cin >> type;

    // condition
    switch(type){
        case 1: // drink
            cout << "   [1]. Water\n";
            cout << "   [2]. Coffee\n";
            cout << "   [3]. Tea\n";
            cout << "   [4]. Exit\n";
            cout << "Enter choice: ";cin >> choice;
            switch(choice){
                case 1:
                    cout << "You want a cap of water\n";break;
                case 2: 
                    cout << "You want a cap of coffee\n";break;
                case 3: 
                    cout << "You want a cap of tea\n";break;
                case 4: 
                    cout << "You have been to exit\n";break;
                default: 
                    cout << "You choose the wrong choice!\n";break;
            }
            break;
        case 2:
            cout << "   [1]. Pizza\n";
            cout << "   [2]. Pasta\n";
            cout << "   [3]. Exit\n";
            cout << "Enter choice: ";cin >> choice;
            switch(choice){
                case 1:
                    cout << "You choose Pizza\n";break;
                case 2: 
                    cout << "You choose Pasta\n";break;
                case 3: 
                    cout << "You have been to exit\n";break;
                default: 
                    cout << "You choose the wrong choice!\n";break;
            }
            break; 
        case 3:
            cout << "Thanks for your visiting!" << endl;break;
        default:
            cout << "You choose the wrong choice!\n";break;
    }

    return 0;
}
