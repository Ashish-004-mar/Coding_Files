//strcat- For combining two strings

#include<stdio.h>
#include<string.h>

main()
{
	char ch1[100],ch2[100],ch3[100],*ch4;
	int w;
	printf("Enter number of words in your Name : ");
	scanf("%d",&w);
	scanf("%c");
	if(w==3)
	{
		printf("Enter Your First Name :");
		gets(ch1);
		printf("Enter Your Middle Name :");
		gets(ch2);
		printf("Enter Your Last Name :");
		gets(ch3);
		
	ch4=strcat(ch1," ");
	ch4=strcat(ch1,ch2);
	ch4=strcat(ch1," ");
	ch4=strcat(ch1,ch3);
	
		printf("Your name is %s",ch4);
		
	}
	else if(w==2) 
	{
		printf("Enter Your First Name :");
		gets(ch1);
		printf("Enter Your Last Name :");
		gets(ch2);

	ch4=strcat(ch1," ");
	ch4=strcat(ch1,ch2);
		
	printf("Your name is %s",ch4);

	}
	else if(w==1)
	{
		printf("Enter Your First Name :");
		gets(ch1);
		
		printf("Your name is %s",ch1);
	}
	else if(w>3)
	{
		printf("Enter your Full Name : ");
		gets(ch1);
		
		printf("Your name is %s",ch1);
	}
	else
	{
		printf("Entered Wrong choice");
	}
		
	return 0;
}
