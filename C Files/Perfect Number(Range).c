#include<stdio.h>

main()
{
	int n1,n2,i,sum;
	printf("Enter Starting Number : ");
	scanf("%d",&n1);
	printf("Enter Ending Number : ");
	scanf("%d",&n2);
	while(n1<=n2)
	{
		sum=0;
		for(i=1;i<n1;i++)
		{
			if(n1%i==0)
			{
				sum=sum+i;
			}
		}
		if(sum==n1)
			printf("\n%d is a Perfect Number",n1);
		n1++;
	}
	return 0;
}
