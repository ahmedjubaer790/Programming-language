#include <iostream>
using namespace std;

int sum(int a, int b){
    return a+b;
}

int main (void){
    int num1,num2;
    cout<<"Type the two number";
    cin>>num1;
    cout<<"Type the second number";
    cin>>num2;
    
    int res=sum(num1,num2);
    cout<<res<<endl;
    return 0;
}