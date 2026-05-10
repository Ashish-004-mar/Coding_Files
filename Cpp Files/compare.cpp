#include<iostream>
using namespace std;
#include<string.h>
class compare
{
	char a[100],b[100];
	
	public:
		void getDetails()
		{
			cout<<endl<<"Enter Your Name : ";
			cin.getline(a,100);
			cout<<endl<<"Re-Enter Your Name : ";
			cin.getline(b,100);
			
		}
		void putDetails()
		{
			if (strcmp(a,b)!=0)
			{
				cout<<endl<<"Your Names does not Matched";				
			}
			else
			{
				cout<<endl<<"Your Names are Matched";
			}
		}
};

main()
{
	compare cmp;
	cmp.getDetails();
	cmp.putDetails();
}
