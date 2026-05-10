#include<iostream>
using namespace std;

int a=0,b=1,sum,n1,i;

class B
{
	public:
		void getDetails(int n)
		{
			n1=n;
		}
		friend showDetails();   		// Calls Directly 
};

showDetails()
{
	cout<<"The fibonacci series is as follows : \n"<<a<<endl<<b;
	for(i=1;i<=n1;i++)
	{
		sum=a+b;
		cout<<"\n"<<sum;	
		a=b;
		b=sum;
	}
}

main()
{
	B obj;
	int n;
	
	cout<<"Enter Number of Terms : ";
	cin>>n;
	obj.getDetails(n);
	showDetails();
}
