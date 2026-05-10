//Number positive or Negative

#include<iostream>
using namespace std;

class Arithmetic
{
	int n;
	public:
		Arithmetic(int a)
		{
			n=a;
			if(n<0)
				cout<<"\nEntered Number is Negative Number.";
			else if(n=0)
				cout<<"\nEntered Number is Zero.";
			else
				cout<<"\nEntered Number is Positive Number.";
			
		}
};

main()
{
	int n1;
	cout<<"Enter any Number : ";
	cin>>n1;
	Arithmetic p(n1);
}
