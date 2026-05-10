#include<iostream>
using namespace std;				//CONSTRUCTOR  OVERLODING

class Number
{
	int a,b,c;
	public:
		Number(int y)
		{
			c=y;
			
			if(c%4==0 || c%400==0 && c%100==0)
			{
				cout<<"Year is a leap year."<<endl;
			}
			else
			{
				cout<<"Year is Not a leap year."<<endl;				
			}
		}
		
		Number(int a1,int b1)		
		{
			a=a1;
			b=b1;
			
			if(a%2==0 && b%2==0)
			{
				cout<<"Both numbers are Even."<<endl;
			}
			else if(a%2==0 && b%2!=0)
			{
				cout<<a<<" is Even and "<<b<<" is Odd."<<endl;				
			}
			else if(a%2!=0 && b%2==0)
			{
				cout<<b<<" is Even and "<<a<<" is Odd."<<endl;				
			}
			else
			{
				cout<<"Both numbers are Odd."<<endl;				
			}
		}
		
		Number(int a1,int b1,int c1)
		{
			a=a1;
			b=b1;
			c=c1;
			
			if(a>b && a>c)
			{
				cout<<a<<" is the Greatest Number."<<endl;
			}
			else if(b>a && b>c)
			{
				cout<<b<<" is the Greatest Number."<<endl;
			}
			else if(c>a && c>b)
			{
				cout<<c<<" is the Greatest Number."<<endl;
			}
			else if(a>c && b>c && a==b)
			{
				cout<<a<<" and "<<b<<" are equal and Greater than "<<c<<"."<<endl;
			}
			else if(a>b && c>b && a==c)
			{
				cout<<a<<" and "<<c<<" are equal and Greater than "<<b<<"."<<endl;
			}
			else if(b>a && c>a && b==c)
			{
				cout<<b<<" and "<<c<<" are equal and Greater than "<<a<<"."<<endl;
			}
			else
			{
				cout<<"All the numbers are Zero.";
			}
			
		}
};

main()
{
	int a,b,c;
	
	cout<<"Enter a Year : ";
	cin>>a;
	Number n(a);
	
	cout<<"\nEnter two Numbers : ";
	cin>>b>>c;
	Number n1(b,c);

	cout<<"\nEnter three Numbers : ";
	cin>>a>>b>>c;
	Number n2(a,b,c);
	
}
