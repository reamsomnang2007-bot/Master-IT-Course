#include<iostream>
using namespace std;
float totalScore(float w, float e1, float e2, float pp, float pl);
float Average(float total, int n);
void result(float avg);
int main(){
    float w, e1, e2, pp, pl;
    float totalscore, average;
    cout << "Please enter the score for each subject\n";
    cout << "Word: ";cin >> w;
    cout << "Excel I: ";cin >> e1;
    cout << "Excel II: ";cin >> e2;
    cout << "Power Point: ";cin >> pp;
    cout << "Publisher: ";cin >> pl;
    cout << "===========> Result <===========\n";
    totalscore = totalScore(w, e1, e2, pp, pl);
    average = Average(totalscore, 5);
    result(average);



    return 0;
}
float totalScore(float w, float e1, float e2, float pp, float pl){
    float total;
    total = w + e1 + e2 + pp + pl;
    cout << "Your total scores is " << total << " point" << endl;
    return total;
}
float Average(float total, int n){
    float avg;
    n = 5;
    avg = total / n;
    cout << "Your average " << avg << endl;
    return avg;
}
void result(float avg){
    if(avg >= 90){
        cout << "You are Grade A" << endl;
    }
    else if(avg >= 80){
        cout << "You are Grade B" << endl;
    }
    else if(avg >= 70){
        cout << "You are Grade C" << endl;
    }
    else if(avg >= 60){
        cout << "You are Grade D" << endl;
    }
    else if(avg >= 50){
        cout << "You are Grade E" << endl;
    }
    else{
        cout << "You are Grade F" << endl;
    }

}