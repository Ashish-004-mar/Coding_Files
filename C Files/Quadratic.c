#include<stdio.h>
#include<math.h>
#define p printf
main()									//Quadratic Roots	
{
	float a,b,c,r1,r2,det;
	printf("Enter values for A B C :\n");
	scanf("%f %f %f",&a,&b,&c);
		//do
		//{
			det=sqrt((b*b)-(4*a*c));
			r1=(-b-det)/(2*a);
			r2=(-b+det)/(2*a);
			p("\n%0.2f is Root1",r1);
			p("\n%0.2f is Root2",r2);
		//}while()
		return 0;
}
