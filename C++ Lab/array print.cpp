#include <iostream>
using namespace std;

int age[3];
void Functes(){
    for(int i=0;i<3;i++){
        cout<<"The age are "<<age[i];
    }
    cout<<endl;
}

int main (void){

    for(int i=0;i<3;i++){
        cout<<"Input Age"<<endl;
        cin>>age[i];
    }
    Functes();
    return 0;
}