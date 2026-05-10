#include<iostream>
#include<stdlib.h>
using namespace std;

class A
{
	public:
	int a,b,s,d,m,div;           // data members
	float r;
	public:
		void getdata()        // member functions
		{
			cout<<endl<<"Enter 1st number : ";
			cin>>a;
			cout<<endl<<"Enter 2nd number : ";
			cin>>b;
		}
		void putdata(int ch)
		{
			if(ch==1)
			{
				s=a+b;
				cout<<endl<<"Sum is : "<<s;
			}
			else if(ch==2)
			{
				d=a-b;
				cout<<endl<<"Difference is : "<<d;
			}
			else if(ch==3)
			{
				m=a*b;
				cout<<endl<<"Product is : "<<m;
			}
			else if(ch==4)
			{
				if (a>b)
				{
					div=a/b;
					cout<<endl<<"Division is : "<<div;				
				}
				else
				{
					div=b/a;
					cout<<endl<<"Division is : "<<div;				
				}
			}
			else if(ch==5)
			{
				if (a>b)
				{
					r=a%b;
					cout<<endl<<"Remainder is : "<<r;				
				}
				else
				{
					r=b%a;
					cout<<endl<<"Remainder is : "<<r;		
				}			
			}
			else
			{
				exit(0);
			}
		}
};

main()
{
	int c;
	A obj;                // object (variable)
	cout<<"\n 1.Addition\n 2.Difference\n 3.Multiplication\n 4.Division\n 5.Remainder\n";
	cout<<endl<<"Select your Choice from given options : ";	
	cin>>c;
	obj.getdata();
	obj.putdata(c);
}
