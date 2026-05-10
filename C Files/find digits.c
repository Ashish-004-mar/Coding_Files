#include<stdio.h>

main()
{									//no  of digits
	long num,c=0;
	printf("Enter any Number : ");
	scanf("%ld",&num);
	while(num>0)
	{
		num=num/10;
		c++;
	}
	printf("\n Number of Digits : %d ",c);
	return 0;
}
