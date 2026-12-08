#include <iostream>
using namespace std;

int main (void){
    cout<<"practicing Switch Case"<<endl;
    char i;
    cin>>i;

    switch(i){
        case 'a':
        cout<<"Apple"<<endl; 
        break;
        case 'b':
            cout<<"Banana"<<endl;
            break;
          default:
          cout<<"None"<<endl;  

    }
    return 0;
}