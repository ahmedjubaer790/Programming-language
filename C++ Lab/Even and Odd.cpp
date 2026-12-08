#include <iostream>
using namespace std;

string checkEvOd (int num){
    if (num % 2==0){
        return "Even";

    } else{
        return "Odd";
    }
}

int main (void){
    int num1;
    cout<<"Type a Number"<<endl;
    cin>>num1;

    string res=checkEvOd(num1);

    cout<<num1<<" is a "<<res<<endl;
    return 0;
}