#include<iostream>
using namespace std;
#include<string.h>
class lowercase
{
	char a[100],*b;
	
	public:
		void getDetails()
		{
			cout<<endl<<"Enter Your name in Capital Letters : ";
			cin.getline(a,100);
		}
		void putDetails()
		{
			cout<<endl<<"Your Actual Name is : "<<a;			
			b=strlwr(a);
			cout<<endl<<"Your Name in Small Letters : "<<b;
		}
};

main()
{
	lowercase lwr;
	lwr.getDetails();
	lwr.putDetails();
}
