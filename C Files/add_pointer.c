//Add Two Numbers using Pointer

#include<stdio.h>

void point_add()
{
	int *a,*b,sum;
	
	printf("Enter two values : ");
	scanf("%d %d",&a,&b);
	
	sum=*a+*b;
	
	printf("%d is Sum.",sum);
}

main()
{
	point_add();
	return 0;
}
