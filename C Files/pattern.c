#include<stdio.h>

main()
{
	int i,k,j,r,s,z;		//Q9 PATTERN 
	printf("Enter Number Rows :");
	scanf("%d",&r);
	//char c;
	for(s=0;s<=r;s++)
	{
	printf("*");	
	}
	for(i=r;i>=1;i--)
	{
		
		for(k=0;k<=i-1;k++)
		{
			printf(" ");
		}
		for(j=i;j<=i;j++)
		{
			printf("*");
		}	
			printf("\n");
			
	}
	for(z=0;z<=r;z++)
	{
	printf("*");	
	}
	return 0;
}
