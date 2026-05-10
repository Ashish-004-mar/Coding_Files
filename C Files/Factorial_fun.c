// When function call it self for the function is called Recursion

#include<stdio.h>

double fact(double n)
{
	double i,fl,fac=1;
	for(i=n;i>=1;i--)
	{
	 fac=fac*i;
	 
	}

	return fac;
}

main()
{
	double n,res;
	
	printf("Enter a Number : ");
	scanf("%lf",&n);
	res=fact(n);
	printf("Factorial of given Number is : %.lf",res);
	return 0;
}
