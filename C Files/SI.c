#include<stdio.h>

main()
{
	float p,r,t,SI;
	printf("Enter Values of Principal Amount,Rate,Time : ");
	scanf("%f %f %f",&p,&r,&t);
	SI=(p*r*t)/100;
	printf("Simple Interest : %.2f ",SI);
	return 0;
}
