#include <iostream>
using namespace std;
int i; //golbal var
void PrintI(){
    cout<<i<<endl;
    cout<<"memory Address "<<&i<<endl;
}

int main (void){
     i=5;
    cout << &i << endl;
    PrintI();
    return 0;
}