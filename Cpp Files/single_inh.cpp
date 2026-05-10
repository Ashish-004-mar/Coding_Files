#include<iostream>
using namespace std;

class Parent
{
	public:
		int a,b;
		void getdata()
		{
			cout<<"Enter 1st number : ";
			cin>>a;
			cout<<"Enter 2nd number : ";
			cin>>b;
		}
};

class Child:public Parent
{
	int c;
	public:
		void putdata()
		{
			c=a%b;
			cout<<"Remainder is : "<<c;
		}
};

main()
{
	Child obj;
	obj.getdata();
	obj.putdata();
}
