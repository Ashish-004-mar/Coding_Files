#include<stdio.h>
#include"math2.h"

main()
{
	int n1,n2,output1,output2;
	printf("Enter 2 Number for Cube and Square  : ");
	scanf("%d %d",&n1,&n2);
	//Cube
	output1=cube(n1);
	output2=cube(n2);
	printf("\nCube of given number is : %d\t %d",output1,output2);
	//Square
	output1=square(n1);
	output2=square(n2);
	printf("\n\nSquare of given number is : %d\t %d",output1,output2);
	return 0;
	
	
}
