#include<stdio.h>

main()
{
	int i,n,k;
	printf("Enter starting point :");
	scanf("%d",&k);
	printf("Enter ending point : ");
	scanf("%d",&n);
	i=k;
	while(i<=n)
	{
		printf("%d\n",i);
		i=i+2;
	}
	return 0;
}
