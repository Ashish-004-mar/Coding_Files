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
		printf("%d\n",f);
		i++;
		f=i*i*i;
	}	
	return 0;
}
