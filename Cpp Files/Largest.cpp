//Largest of two Numbers

#include<iostream>
using namespace std;

class Compare
{
	int n,n1;
	public:
		Compare(int a,int b)
		{
			n=a;
			n1=b;
			if(n>n1)
				cout<<n<<" is Greater than "<<n1;
			else if(n==n1)
				cout<<"\nBoth Numbers are Equal.";
			else
				cout<<n1<<" is Greater than "<<n;
		}
};

main()
{
	int num,num1;
	cout<<"Enter any two Numbers : ";
	cin>>num>>num1;
	Compare c1(num,num1);
}
