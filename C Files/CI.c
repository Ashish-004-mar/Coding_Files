#include<stdio.h>
#include<math.h>
main()
{
	float p,r,CI,t,A;
	printf("Enter Values of Principal Amount,Rate,Time : ");
	scanf("%f %f %f",&p,&r,&t);
	A=p*pow((1+r/100),t);
	CI=A-p;
	printf("Compound Interest : %.2f ",CI);
	return 0;
}
