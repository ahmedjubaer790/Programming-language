#include <iostream>

using namespace std;

int main (void)
{
	int i;
    char var='a';
	cin >> i;
	cout << i << endl; //prints the value
	cout << &i << endl; //prints the address
    cout<<"for Character"<<(void*)&var<<endl;
	return 0;
}
