#include<iostream>
using namespace std;

class F
{
	long n,r,n1,n2;
	public:
		void get()
		{
			cout<<"Enter a Number : ";
			cin>>n;
			cout<<"Enter a Number : ";
			cin>>n2;
			
		}
		void put()
		{
			int i=1,temp=0,j,c=0;
			long f=1;
			n1=n;
			while(i<=n)
			{
				f=f*i;
				i++;	
			}
			cout<<"Factorial of given Number is : "<<f;
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
			while(n!=0)			
			{
				r=n%10;
				temp=temp*10+r;
				n=n/10;
			}
			cout<<endl<<"The Reverse of Given Number is : "<<temp;
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
			while(n!=0)			
			{
				r=n%10;
				temp=temp*10+r;
				n=n/10;
			}
			if(n1==temp)
			{
				cout<<endl<<temp<<" is an Armstrong Number.";
			}
			else
			{
				cout<<endl<<temp<<" is not an Armstrong Number.";
			}
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
			for(j=1;j<=n2;j++)
			{
				if(n2%j==0)
				{
					c++;
				}
			}
			if(c==2)
			{
				cout<<endl<<n2<<" is a Prime Number.";
			}
			else
			{
				cout<<endl<<n2<<" is not a Prime Number.";				
			}
			
		}
};

main()
{
	F obj;
	obj.get();
	obj.put();
}
