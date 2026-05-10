#include<stdio.h>

main()
{
	int i,n,k;
	printf("Enter Starting and Ending Points :");
	scanf("%d %d",&n,&k);
	i=n;
	while(i<=k)
	{
		printf("%d\n",i);
		i++;
	}
	return 0;
}
