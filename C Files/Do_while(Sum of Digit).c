#include<stdio.h>
#define p printf
main()
{
	int n,r,temp=0,temp1=1;
	p("Enter a Number : ");
	scanf("%d",&n);
	do
	{
		r=n%10;
		temp=temp+r;
		temp1=temp1*r;
		n=n/10;
	}while(n>0);
	if(temp==temp1)
	{
	 	 p("\n%d is Sum of Digits",temp);
	  	p("\n%d is Multiplication of Digits",temp1);
	  	p("\nPerfect Number");
	}
	else
	{
		p("\n%d is Sum of Digits",temp);	
	    p("\n%d is Multiplication of Digits",temp1);
		p("\nNot a Perfect Number");
	}
	return 0;
}
