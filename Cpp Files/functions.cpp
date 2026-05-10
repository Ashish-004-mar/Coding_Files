#include<iostream>
#include<stdlib.h>
using namespace std;

/*int fact(int n);

int main()
{
	int a;
	cout<<"Enter a Number :";
	cin>>a;
	
	cout<<fact(a)<<" is the Factorial of "<<a;
}

int fact(int n)
{
	int f=1,i;

	for(i=n;i>=1;i--)
	{
		f=f*i;
	}
	
	return f;
}
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void prime(int n);

 main()
{
	int a;
	cout<<"Enter a Number :";
	cin>>a;
	prime(a);
}

void prime(int n)
{
	int c=0,i;
	
	for(i=1;i<=n;i++)
	{
		if(n%i==0)
		
			c++;
		
	}
	
	if(c==2)
	{
		cout<<n<<" is a Prime Number.";
	}
	else
	{
		cout<<n<<" is not a Prime Number.";
	}
}  */
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
	int calc(int x,int y);
	
	main()
	{
		int a,b,res;
		cout<<"Enter values of A and B : ";
		cin>>a>>b;
		res=calc(a,b);
		cout<<"\nResult is :"<<res;
	}
	
	int calc(int x,int y)
	{
		int sum,mul,div,sub,mode,n;
		cout<<"Choices:\n1.Addition\n2.Multipication\n3.Division\n4.Subtraction\n5.Mode\n";
		cout<<"Enter your Choice from Above : ";
		cin>>n;
		if(n==1)
		{
			sum=x+y;	
			return sum;
		}
		else if(n==2)
		{
			mul=x*y;
			return mul;
		}
	    else if(n==3)
		{
			if(x>y)
			{
				div=x/y;
				return div;
			}
			else
			{
				div=y/x;
				return div;
			}
		}	
		else if(n==4)
		{
			if(x>y)
			{
				sub=x-y;
				return sub;
			}
			else
			{
				sub=y-x;
				return sub;
			}
		}
		else 
		{
			if(y>x)
			{
				mode=y%x;
				return mode;
			}
			else
			{
				mode=x%y;
				return mode;
			}
		}
	}
