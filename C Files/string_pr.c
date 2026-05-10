#include<stdio.h>
#include<string.h>
#include<stdlib.h>
main()

{
	char name[100],roll_no[100];
	int a=1,c=0;
	while(a!=0)
	{
		
	puts("\nEnter your Name : ");
	gets(name);
	
	puts ("\nEnter your Rollno : ");
	gets(roll_no);
		c++;
			if(c==5)
			{
				break;
			}
	printf("\nYour Name Is : %s\n",name);
	printf("\nYour Roll No is : %s\n",roll_no);
	}

	return 0;
}

