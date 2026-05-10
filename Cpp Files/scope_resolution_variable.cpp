#include<iostream>
using namespace std;

int x=20,y=40;
main()
{
	int x=10,y=30,z;
	z=x+y;
	cout<<"Sum of local variables is : "<<z<<endl;
	z=::x+y;
	cout<<"Sum of first global variable and second local variable is : "<<z<<endl;
	z=x+::y;
	cout<<"Sum of first local variable and second global variable is : "<<z<<endl;
	z=::x+::y;
	cout<<"Sum of first global variables is : "<<z<<endl;
}
