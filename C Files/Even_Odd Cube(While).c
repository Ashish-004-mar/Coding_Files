#include<stdio.h>

main()
{
	int i,n,k,f;
	printf("Enter Starting Point : ");
	scanf("%d",&n);
	printf("Enter Ending Point : ");
	scanf("%d",&k);
	i=n;
	while(i<=k)
	{
		f=i*i*i;
		printf("%d\n",f);
		i=i+2;
	}	
	return 0;
}
