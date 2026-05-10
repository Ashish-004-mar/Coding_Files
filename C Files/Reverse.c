#include<stdio.h>

main()
{
	long num,temp=0,x;
	printf("Enter any Number : ");
	scanf("%ld",&num);
	while(num!=0)
	{
		x=num%10;
		temp=temp*10+x;
		num=num/10;
	}
	printf("\n Reverse of Given Number is : %d ",temp);
	return 0;
}
