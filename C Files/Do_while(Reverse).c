#include<stdio.h>
#define p printf
main()
{
	int n,r,temp=0;
	p("Enter a Number : ");
	scanf("%d",&n);
	do
	{
		r=n%10;
		temp=temp*10+r;
		n=n/10;
	}while(n>0);
	printf("%d is Reverse",temp);
}
