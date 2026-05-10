#include<stdio.h>
#include"math2.h"

main()
{
	float n1,output1,n2,output2;
	printf("Enter Number for calculating Square Root and Cube Root  : ");
	scanf("%f %f",&n1,&n2);
	
	//SquareRoot and Cube Root
	//(1)
	
	output1=squrt(n1);
	printf("\n Square Root of given number is : %.3f",output1);

	output1=cubrt(n1);
	printf("\n Cuberoot of given number is : %.3f",output1);
		
	//(2)

	output2=squrt(n2);
	printf("\n Square Root of given number is : %.3f",output2);

	output2=cubrt(n2);
	printf("\n Cube Root of given number is : %.3f",output2);
	
	return 0;
}
