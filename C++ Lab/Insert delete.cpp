#include <iostream>
using namespace std;
//print
void PrintArray(int *myArray,int elementCount){
    for (int i=0;i<elementCount;i++){
        cout<<myArray[i]<<" ";
    }
    cout<<endl;

}

//insert
void Insert(int *myArray,int &elementCount,int currentSize){
    if (elementCount==currentSize){
        cout<<"There is no empty Place"<<endl;
        return;
    } else{
        cout<<"insert Value"<<endl;
        int input;
        cin>>input;
        myArray[elementCount]=input;
        elementCount++;
        PrintArray(myArray,elementCount);
    }
}

void deleteElement(int *myArray,int &elementCount,int currentSize){
    if (elementCount==0){
        cout<<"Deleted element is empty"<<endl;
        return;
    }else{
            elementCount--;
            cout << "deleted last element" << endl;
            PrintArray(myArray,elementCount);
    }
}

int main (void){
    int *myArray;
    int elementCount=0;
    int currentSize=5;
    myArray=new int[currentSize];
  
    //for testing
    //  myArray[0]=10;
    // myArray[1]=20;
    // myArray[2]=30;
    // elementCount=3;

    while(true){
        cout<<"select:1 for inser, 2 for delete, 3 for print and -1 for stop"<<endl;
        int choise;
        cin>>choise;
        if (choise==3){
            PrintArray(myArray,elementCount);

        }else if (choise==1){

            Insert(myArray,elementCount,currentSize);
        }else if(choise==2){
            deleteElement(myArray,elementCount,currentSize);
        }
        else {
            break;
        }
    }
    delete [] myArray;
    return 0;
}