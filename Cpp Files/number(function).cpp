#include<iostream>
#include<math.h>
using namespace std;
/*
void palin();
						//Palindrome Number
main()
{
	palin();
}

void palin()
{
	int n,r,n1,temp=0;
	cout<<"Enter a Number : ";
	cin>>n;
	n1=n;
	while(n!=0)
	{
		r=n%10;
		temp=temp*10+r;
		n=n/10;
	}
	if(n1==temp)
	{
		cout<<temp<<" is a palindrome number.";
	}
	else
	{
		cout<<""<<temp<<"is not a palindrome number.";
	}
}
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
	
void rev();
						//Reverse of a Number
main()
{
	rev();
}

void rev()
{
	int n,r,temp=0,n1;
	cout<<"Enter a Number : ";
	cin>>n;
	n1=n;
	while(n!=0)
	{
		r=n%10;
		temp=temp*10+r;
		n=n/10;
	}
		cout<<temp<<" is Reverse of "<<n1;
}
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void fact();

main()
{
	fact();
}

void fact()
{
	int n,f=1,i;
	cout<<"Enter a Number : ";
	cin>>n;
	for(i=n;i>=1;i--)
	{
		f=f*i;
	}
	cout<<"Factorial of "<<n<<" is "<<f<<"";
}
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void arm();

main()
{
	arm();
}

void arm()
{
	int n,r,n1,c=0,i,ar=0;
	cout<<"Enter a Number : ";
	cin>>n;
	n1=n;
	int n2=n1;
	while(n!=0)
	{
		r=n%10;
		n=n/10;
		c++;				
	}
	for(i=1;i<=c;i++)
	{
		r=n1%10;
		ar=ar+(pow(r,c));
		n1=n1/10;
	}
	if(n2==ar)
	{
		cout<<n2<<" is a Armstrong number.";
	}
	else
	{
		cout<<""<<n2<<" is not a Armstrong number.";
	}
}
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void str();

main()
{
	str();
}

void str()
{
	int n,r,temp=0,n1,i,f=1;
	cout<<"Enter a Number : ";
	cin>>n;
	n1=n;
	while(n!=0)
	{
		f=1;
		r=n%10;
			for(i=r;i>=1;i--)
			{
				f=f*i;
			}
		temp=temp+f;
		n=n/10;
	}
	if(n1==temp)
	{
		cout<<n1<<" is a Strong number.";
	}
	else
	{
		cout<<""<<n1<<" is not a Strong number.";
	}
}*/
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void per();

main()
{
	per();
}

void per()
{
	int n,i,c=0;
	cout<<"Enter a Number : ";
	cin>>n;
	for(i=1;i<n;i++)
	{
		if(n%i==0)
		{
			c=c+i;
		}
	}
	if(n==c)
	{
		cout<<n<<" is a Perfect number.";
	}
	else
	{
		cout<<""<<n<<" is not a Perfect number.";
	}
}

