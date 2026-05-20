#include<iostream>
#include<iomanip>
#include<fstream> // this library allows C++ to read and write files
using namespace std;
class ATM{
private:
    int id;
    int pin;
    float balance;
public:
    void valueATM();
    void menu();
    bool login();
    void checkBalance();
    void deposit();
    void withDraw();
    void changePIN();
    void saveData(); // write ATM data
    void loadData(); // read saved ATM data


};
int main(){
    int choice;
    ATM atm;
    atm.valueATM();
    atm.login();
    if(!atm.login()){
        cout << "Acess denied. Program closed.\n";
        return 0;
    }
    while(true){
    atm.menu();
    cout << "Enter your choice: ";cin >> choice;
    switch(choice){
        case 1: //check balance 
            cout << "=====[ Check Balance ]=====\n";
            atm.checkBalance();
            cout << "===========================\n";
            break;
        case 2: // deposit
            cout << "=====[ Deposit Money ]=====\n";
            atm.deposit();
            atm.checkBalance();
            cout << "===========================\n";
            break;
        case 3: // withdraw
            cout << "=====[ Withdraw Money ]=====\n";
            atm.withDraw();
            atm.checkBalance();
            cout << "============================\n";
            break;
        case 4: // check pin
            cout << "=====[ Change PIN ]=====\n";
            atm.changePIN();
            cout << "========================\n";
            break;
        case 5: // exit program
            cout << "Thank you for visiting...!!!\n";
            return 0;
            break;
        default:
            cout << "Please enter only number (1-5)!\n";break;
        }
    }



    return 0;
}
void ATM::valueATM(){
    pin = 2007;
    balance = 0;
    loadData(); // load from file first
    // if file empty (first run)
    if(balance == 0){
        pin = 2007;
    }

}
void ATM::menu(){
    cout << "========== ATM MENU ==========\n";
    cout << "[1]. Check Balance\n";
    cout << "[2]. Deposit Money\n";
    cout << "[3]. Withdraw Money\n";
    cout << "[4]. check PIN\n";
    cout << "[5]. Exit\n";
    cout << "==============================\n";
}
bool ATM::login(){
    int inputPin;
    int attempts = 0;
    while(attempts < 3){
    cout << "Enter PIN: ";cin >> inputPin;
    if(inputPin == pin){
        cout << "Login Successfully...\n";
        return true;
    }
    else{
        attempts++;
        cout << "Wrong PIN...\n";
        cout << "Attempts left: " << 3 - attempts << endl;
    }
}  
    return false; // failed login
}
void ATM::checkBalance(){
    cout << "Your Balance: $ " << fixed << setprecision(2) << balance << endl; // << fixed << setprecision(2) << balance is show (0.00) in compalier
}
void ATM::deposit(){
    float amount;
    cout << "Enter amount: ";cin >> amount;
    balance += amount;
    saveData();
    cout << "Deposit successfully...\n";
}
void ATM::withDraw(){
    float amount;
    cout << "Enter amount: ";cin >> amount;
    if(amount > balance){
        cout << "Not enough money!\n";
    }
    else if( amount <= 0){
        cout << "Invalid amount!\n";
    }
    else{
        balance -= amount;
        saveData();
        cout << "Withdraw successfully...\n";
    }
}
void ATM::changePIN(){
    int newPin;
    cout << "Enter new PIN: ";cin >> newPin;
    pin = newPin;
    saveData();
    cout << "PIN changed successfully...\n";
}
void ATM::loadData(){
    ifstream file("atm.txt"); // (ifstream) is write to file
    if(file.is_open()){
        file >> pin >> balance;
        file.close();
    }
}
void ATM::saveData(){
    ofstream file("atm.txt"); // (ofstream) is read from file
    file << pin << " " << balance; // (atm.txt) is storage file
    file.close();
}
