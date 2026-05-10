#include<stdio.h>
#include<math.h>
#include<stdlib.h>
main()
{
	int a,b,ch,c,sol;
	do
	{
			printf("\nCHOICES:\n");
			printf("\n1.(a+b)^2 \n 2.(a+b)^3 \n 3.(a-b)^2 \n 4.a^2-b^2\n 5.(a+b+c)^2 \n 6.Exit");
			printf("\n Enter your Choice : ");
			scanf("%d",&ch);
		if(ch==1)
		{
			printf("\nEnter Value of A B:");
		 	scanf("%d %d",&a,&b);
			sol=2*(a*b)+pow(a,2)+pow(b,2);
			printf("\n The Solution of Given Quadatic Equation is :%d\n",sol);
		}
		else if(ch==2)
		{
			printf("\nEnter Value of A B:");
		 	scanf("%d %d",&a,&b);
			sol=(3*(a*b)*(a+b))+pow(a,3)+pow(b,3);
			printf("\n The Solution of Given Quadatic Equation is :%d\n",sol);
		}
		else if(ch==3)
		{
			printf("\nEnter Value of A B:");
		 	scanf("%d %d",&a,&b);
			sol=-(2*(a*b))+pow(a,2)+pow(b,2);
			printf("\n The Solution of Given Quadatic Equation is :%d\n",sol);
		}
		else if(ch==4)
		{
			printf("\nEnter Value of A B:");
		 	scanf("%d %d",&a,&b);
			sol=(a+b)*(a-b);
			printf("\n The Solution of Given Quadatic Equation is :%d\n",sol);
		}
		else if(ch==5)
		{
			printf("\nEnter Value of A B C:");
		 	scanf("%d %d %d",&a,&b,&c);
			sol=pow(a,2)+pow(b,2)+pow(c,2)+(2*(a*b))+(2*(b*c))+(2*(c*a));
			printf("\n The Solution of Given Quadatic Equation is :%d\n",sol);
		}
		else
		{
			exit(1);
		}
	}while(sol!=0);
	return 0;
}
