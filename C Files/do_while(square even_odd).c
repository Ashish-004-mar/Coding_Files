#include<stdio.h>
#define p printf
main()
{
	int n,i,n1,sq;
	p("Enter Starting And Ending point :");
	scanf("%d %d",&n,&n1);
	i=n;
	do
	{
		sq=i*i;	
		p("%d\n",sq);
		i=i+2;
	}while(i<=n1);
	return 0;
}
