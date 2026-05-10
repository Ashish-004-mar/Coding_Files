#include<stdio.h>
#include<stdlib.h>
main()
{
	struct marksheet
	{
		char name[100],subject[10],cls[100];
		int roll_no,marks;
		float per;
	}b1[100];
	
	int i,n;
	
	printf("Enter number of Students : ");
	scanf("%d",&n);
	scanf("%c");

	for(i=1;i<=n;i++)
	{
	
	printf("Enter Name of Student : ");
	gets(b1[i].name);
	printf("Enter Subjects of Student : ");
	gets(b1[i].subject);
	printf("Enter Class of Student : ");
	gets(b1[i].cls);
	printf("Enter Roll Number of Student : ");
	scanf("%d",&b1[i].roll_no);
	printf("Enter Marks of Student : ");
	scanf("%d",&b1[i].marks);
	printf("Enter percentage of Student : ");
	scanf("%f",&b1[i].per);
	scanf("%c");
	
	system("CLS");
	
	}

	for(i=1;i<=n;i++)
	{
	
	printf("********--------Student Marksheet--------********\n");
	printf("	Name	:	%s		\n",b1[i].name);
	printf("	Roll No.:	%d			\n",b1[i].roll_no);
	printf("	Class	:	%s			\n",b1[i].cls);
	printf("	Subject	:	%s		\n",b1[i].subject);
	printf("	Marks	:	%d			\n",b1[i].marks);
	printf("	Percentage:	%.1f			\n",b1[i].per);
	printf("********--------Student Marksheet--------********\n");
	
	system("PAUSE");
	printf("\n");
	
	}
	return 0;
}
	
