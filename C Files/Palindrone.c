#include<stdio.h>

main()
{
	long num,temp=0,x,y;
	printf("Enter any Number : ");
	scanf("%ld",&num);
	y=num;
	while(num!=0)
	{
		x=num%10;
		temp=temp*10+x;
		num=num/10;
	}
	if(y==temp)
	{
		printf("\n Number is  Palindrone Number",temp);
	}
	else
	{
		printf("\n Number is NOt a Palindrone Number",temp);
	}
	return 0;
}
