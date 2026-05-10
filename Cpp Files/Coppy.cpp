#include<iostream>
using namespace std;
#include<string.h>
class copying
{
	char a[100],b[100];
	
	public:
		void getDetails()
		{
			cout<<endl<<"Enter Your Name : ";
			cin.getline(a,100);
		}
		void putDetails()
		{
			strcpy(b,a);
			cout<<endl<<"Your Actual Name is : "<<a;
			cout<<endl<<"Your copied Name is  : "<<b;
		}
};

main()
{
	copying cpy;
	cpy.getDetails();
	cpy.putDetails();
}
