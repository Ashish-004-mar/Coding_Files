#include<stdio.h>

main()
{
	int n,i,sum=0;
	printf("Enter a Number : ");
	scanf("%d",&n);
	i=1;
	while(i<n)
	{
		if(n%i==0)
		{
			sum=sum+i;
		}
			i++;
	}
	if(sum==n)
	{
		printf("\n%d is a Perfect Number",n);
	}
	else
	{
		printf("\n%d is Not a Perfect Number",n);
	}
	return 0;
}
