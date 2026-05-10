#include<stdio.h>

main()
{
	int i,a1,a2,a3,a4,a5,a6,a7,a8,a9,a0;
	
	printf("\nEnter 10 Numbers :");
	scanf("%d %d %d %d %d %d %d %d %d %d",&a1,&a2,&a3,&a4,&a5,&a6,&a7,&a8,&a9,&a0);
	while("a1>a2" && "a1>a3" && "a1>a4" && "a1>a5" && "a1>a6" && "a1>a7" && "a1>a8" && "a1>a9" && "a1>a0")
	{
		printf("%d is Maximum Number",a1);
		break;
	}
	while("a2>a1" && "a2>a3" && "a2>a4" && "a2>a5" && "a2>a6" && "a2>a7" && "a2>a8" && "a2>a9" && "a2>a0")
	{
		printf("%d is Maximum Number",a2);
		break;
	}
	
	return 0;
}
