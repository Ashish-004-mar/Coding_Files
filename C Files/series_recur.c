#include<stdio.h>

int seri(int num1,int num2)
{
	int i;
	for(i=num1;i<=num2;i++)
	{
	}
	return i;
}

main()
{
	int n1,n2,output;
	printf("Enter range of Numbers : ");
	scanf("%d %d",&n1,&n2);
	output=seri(n1,n2);
	printf("The Series is as follows : %d\n",output);
	return 0;
}
