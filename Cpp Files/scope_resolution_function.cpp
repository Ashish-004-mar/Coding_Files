#include<iostream>
using namespace std;

class P
{
	int a,b,c;
	public:
		void input();
		void output()
		{
			c=a%b;
			cout<<"Remainder is : "<<c;
		}
};

void P::input()
{
	cout<<"Enter two numbers : ";
	cin>>a>>b;
}
main()
{
	P obj1;
	obj1.input();
	obj1.output();
}
