	//Positive & NEgative//
#include<stdio.h>
#include<conio.h>
void main()
{
	int a,b;
	clrscr();
	printf("Enter two numbers : ");
	scanf("%d %d",&a,&b);
	if(a>0 && b>0)
	{
		printf("Both numbers are Positive\n");
	}
	else if(a<0 && b<0)
       {
		printf("Both numbers are Negative\n");
       }
	else if(a==0 && b==0)
       {
		printf("Both numbers are Zero\n");
       }
       else if(a>0 && b<0)
       {
		printf("A is Positive and B is Negative\n");
       }
       else if(a<0 && b>0)
       {
		printf("A is Negative and B is Positive\n");
       }
       else if(a==0 && b!=0)
       {
		 printf("A is Zero and B is %s\n",(b>0)? "Positive":"Negative");
       }
       else if(a!=0 && b==0)
       {
		printf("A is %s and B is Zero \n",(a>0)? "Positive":"Negative");
       }
 getch();
}