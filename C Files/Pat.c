#include<stdio.h>

void Reverse_of_Triangle()
{
	int i,j,k,r;
	char c;
	printf("Enter Number of Rows : ");
	scanf("%d",&r);
	
	for(i=1;i<=r;i++)
	{
		c='A';
		for(j=r;j>r-i;j--)
		
			printf(" ");
			
		for(k=r;k>=i;k--)
		{
			printf("%c ",c);
			c++;
		}
			printf("\n");
	}
}

main()
{
	Reverse_of_Triangle();
	return 0;
}
