#include<stdio.h>

void point_add(int *a,int *b)
{	int sum;
	sum=*a+*b ;
	printf("Sum is %d.",sum);	
}

main()
{
	int x,y;
	printf("Enter two values : ");
	scanf("%d %d",&x,&y);
	point_add(&x,&y);

	return 0;
}
