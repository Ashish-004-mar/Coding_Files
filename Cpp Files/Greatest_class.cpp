#include<iostream>
using namespace std;

class A
{
	public:
		int a,b,c;
		void show()
		{
			cout<<"Enter 3 Numbers : ";
			cin>>a>>b>>c;
		}
		void put()
		{
			if(a>b && a>c)
			{
				cout<<"Greatest Number is "<<a;
			}
			else if(b>a && b>c)
			{
				cout<<"Greatest Number is "<<b;
			}
			else if(c>b && c>a)
			{
				cout<<"Greatest Number is "<<c;
			}
			else if(a<b && a<c && b==c)
			{
				cout<<b<<" & "<<c<<" are Equal and Greater than "<<a;
			}
			else if(b<a && b<c && a==c)
			{
				cout<<a<<" & "<<c<<" are Equal and Greater than "<<b;
			}
			else if(c<a && c<b && a==b)
			{
				cout<<a<<" & "<<b<<" are Equal and Greater than "<<c;
			}
			else
			{
				cout<<"All are Equal.";
			}
			
		}
};

main()
{
	A obj;
	obj.show();
	obj.put();
}
