#include<stdio.h>
main()
{
	int i,j,n1,n2;
	printf("Enter range of Numbers : ");
	scanf("%d %d",&n1,&n2);
	printf("\n Prime Numbers are as Follows : \n \n ");
	for(i=n1;i<=n2;i++)
	{
		for(j=2;j<=i;j++)
		{
			if(i%j==0)
			   break;
		}
		if(i==j)
		{
			printf("%d\t",j);
		}
	}
	return 0;
}
