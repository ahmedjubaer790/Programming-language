#include <iostream>
using namespace std;
void Functest(int *age){
    for (int i=0;i<3;i++){
        cout<<"The age "<<age[i]<<" ";
    }
   cout<<endl; 
}


int main (void){
    int age[3];

    for (int i=0;i<3;i++){
        cin>>age[i];
    }
    Functest(age);
    return 0;
}