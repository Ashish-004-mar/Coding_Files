//NUmber Equal or not

#include<iostream>
using namespace std;

class Number
{
	int a,b;
	public:
		Number(int n,int n1)
		{
			a=n;
			b=n1;
			if(n==n1)
				cout<<"Both Numbers are Equal.";
			else
				cout<<"Numbers are not Equal.";
		}
};

main()
{
	int n,n1;
	cout<<"\nEnter Two numbers : ";
	cin>>n>>n1;
	Number(n,n1);
}
