#include<iostream>
using namespace std;
#include<string.h>
class upercase
{
	char a[100],*b;
	
	public:
		void getDetails()
		{
			cout<<endl<<"Enter Your name in Small letters : ";
			cin.getline(a,100);
		}
		void putDetails()
		{
			cout<<endl<<"Your Actual Name is : "<<a;			
			b=strupr(a);
			cout<<endl<<"Your Name in Capital Letters : "<<b;
		}
};

main()
{
	upercase upr;
	upr.getDetails();
	upr.putDetails();
}
