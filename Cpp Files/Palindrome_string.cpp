#include<iostream>
using namespace std;
#include<string.h>

class Palin
{
	char a[100],b[100];
	
	public:
		void getDetails()
		{
			cout<<"Enter Name : ";
			cin.getline(a,100);
		}
		void putDetails()
		{
			strcpy(b,a);
			strrev(b);
			if(strcmp(a,b)==0)
			{
				cout<<endl<<"Actual string is "<<a<<"\nReverse string is "<<b<<endl<<"\nString is Palindrome.";
			}
			else
			{
				cout<<endl<<"Actual string is "<<a<<"\nReverse string is "<<b<<endl<<"\nString is Not Palindrome.";
			}
		}
};

main()
{
	Palin obj;
	obj.getDetails();
	obj.putDetails();
}
