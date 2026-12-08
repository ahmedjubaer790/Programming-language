#include <iostream>
using namespace std;

void Functest(int *age,int noOfstudents){
    for (int i=0;i<noOfstudents;i++){
         cout<<"The age are "<<age[i]<<" ";
    }
    cout<<endl;
}

int main (void){
    int noOfstudents;
    cout<<"How many Students"<<endl;
    cin>>noOfstudents;

    int *age; //pointer
    age= new int[noOfstudents];

    cout<<"Enter Your age"<<endl;
    for(int i=0;i<noOfstudents;i++){
        cin>>age[i];
    }
    Functest(age,noOfstudents);
    delete [] age;
    return 0;
    
}

