#include<stdio.h>
#define p printf
main()
{
	int n,i,n1,cb;
	p("Enter Starting And Ending point :");
	scanf("%d %d",&n,&n1);
	i=n;
	do
	{
		cb=i*i*i;	
		p("%d\n",cb);
		i=i+2;
	}while(i<=n1);
	return 0;
}
