// print 1 to 100 withoutUsing loop, but using Goto and Recursion
#include<iostream>
using namespace std;

int numseries(int n1)
{
	int ser=0;
		if(n1==0)
		{
			series:	
				ser=numseries(n1+1);
				return(ser);
			goto series;
		}
		else
		{	
			return(n1);
		}
}
	
main()
{
	int n=0,res;
	res=numseries(n);
	cout<<res;
}

