#include<stdio.h>

main()
{				//Q2 PATTERN
	int i,r,j,k;
	printf("Enter no. of rows:");
	scanf("%d",&r);
	for(i=1;i<=r;i++)
	{
		for(j=1;j<=r;j++)
		{
			printf(" ");
	    }
	    for(k=r;k>=i;k--)
	    {
	    	printf("*");
		}
			printf("\n");
	}
	return 0;
}
