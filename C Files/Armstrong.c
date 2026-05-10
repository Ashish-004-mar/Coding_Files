#include<stdio.h>
main()
{									//ARMSTRONG NUMBER
	long r,num,arm=0,n,c=0;
	int count=0;
	printf("Enter any Number : ");
	scanf("%ld",&num);
	n=num;
	while(num!=0)
	{
		r=num%10;
		arm=arm+(r*r*r);
		num=num/10;
	}
	if(arm==n)
	{
			printf("\n Armstrong Number : %ld ",arm);
	}
	else
	{
			printf("\n Not armstrong Number : %ld ",arm);
	}
	return 0;
}
