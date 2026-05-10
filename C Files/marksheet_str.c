#include<stdio.h>
#include<stdlib.h>
main()
{
	struct marksheet
	{
		char name[100],subject[10],cls[100];
		int roll_no,marks;
		float per;
	}b1,b2,b3,b4,b5;

	printf("Enter Name of Student : ");
	gets(b1.name);
	printf("Enter Subjects of Student : ");
	gets(b1.subject);
	printf("Enter Class of Student : ");
	gets(b1.cls);
	printf("Enter Roll Number of Student : ");
	scanf("%d",&b1.roll_no);
	printf("Enter Marks of Student : ");
	scanf("%d",&b1.marks);
	printf("Enter percentage of Student : ");
	scanf("%f",&b1.per);
	
	system("CLS");
	
	printf("********--------Student Marksheet--------********\n");
	printf("	Name	:	%s		\n",b1.name);
	printf("	Roll No.:	%d			\n",b1.roll_no);
	printf("	Class	:	%s			\n",b1.cls);
	printf("	Subject	:	%s		\n",b1.subject);
	printf("	Marks	:	%d			\n",b1.marks);
	printf("	Percentage:	%.1f			\n",b1.per);
	printf("********--------Student Marksheet--------********\n");
	system("PAUSE");
	system("CLS");
	
	printf("Enter Name of Student : ");
	gets(b2.name);
	printf("Enter Subjects of Student : ");
	gets(b2.subject);
	printf("Enter Class of Student : ");
	gets(b2.cls);
	printf("Enter Roll Number of Student : ");
	scanf("%d",&b2.roll_no);
	printf("Enter Marks of Student : ");
	scanf("%d",&b2.marks);
	printf("Enter percentage of Student : ");
	scanf("%f",&b2.per);
	
	system("CLS");
	
	printf("********--------Student Marksheet--------********\n");
	printf("	Name	:	%s		\n",b2.name);
	printf("	Roll No.:	%d			\n",b2.roll_no);
	printf("	Class	:	%s			\n",b2.cls);
	printf("	Subject	:	%s		\n",b2.subject);
	printf("	Marks	:	%d			\n",b2.marks);
	printf("	Percentage:	%.1f			\n",b2.per);
	printf("********--------Student Marksheet--------********\n");
	system("PAUSE");
	system("CLS");

	printf("Enter Name of Student : ");
	gets(b3.name);
	printf("Enter Subjects of Student : ");
	gets(b3.subject);
	printf("Enter Class of Student : ");
	gets(b3.cls);
	printf("Enter Roll Number of Student : ");
	scanf("%d",&b3.roll_no);
	printf("Enter Marks of Student : ");
	scanf("%d",&b3.marks);
	printf("Enter percentage of Student : ");
	scanf("%f",&b3.per);
	
	system("CLS");
	
	printf("********--------Student Marksheet--------********\n");
	printf("	Name	:	%s		\n",b3.name);
	printf("	Roll No.:	%d			\n",b3.roll_no);
	printf("	Class	:	%s			\n",b3.cls);
	printf("	Subject	:	%s		\n",b3.subject);
	printf("	Marks	:	%d			\n",b3.marks);
	printf("	Percentage:	%.1f			\n",b3.per);
	printf("********--------Student Marksheet--------********\n");
	system("PAUSE");
	system("CLS");

	printf("Enter Name of Student : ");
	gets(b4.name);
	printf("Enter Subjects of Student : ");
	gets(b4.subject);
	printf("Enter Class of Student : ");
	gets(b4.cls);
	printf("Enter Roll Number of Student : ");
	scanf("%d",&b4.roll_no);
	printf("Enter Marks of Student : ");
	scanf("%d",&b4.marks);
	printf("Enter percentage of Student : ");
	scanf("%f",&b4.per);
	
	system("CLS");
	
	printf("********--------Student Marksheet--------********\n");
	printf("	Name	:	%s		\n",b4.name);
	printf("	Roll No.:	%d			\n",b4.roll_no);
	printf("	Class	:	%s			\n",b4.cls);
	printf("	Subject	:	%s		\n",b4.subject);
	printf("	Marks	:	%d			\n",b4.marks);
	printf("	Percentage:	%.1f			\n",b4.per);
	printf("********--------Student Marksheet--------********\n");
	system("PAUSE");
	system("CLS");

	printf("Enter Name of Student : ");
	gets(b5.name);
	printf("Enter Subjects of Student : ");
	gets(b5.subject);
	printf("Enter Class of Student : ");
	gets(b5.cls);
	printf("Enter Roll Number of Student : ");
	scanf("%d",&b5.roll_no);
	printf("Enter Marks of Student : ");
	scanf("%d",&b5.marks);
	printf("Enter percentage of Student : ");
	scanf("%f",&b5.per);
	
	system("CLS");
	
	printf("********--------Student Marksheet--------********\n");
	printf("	Name	:	%s		\n",b5.name);
	printf("	Roll No.:	%d			\n",b5.roll_no);
	printf("	Class	:	%s			\n",b5.cls);
	printf("	Subject	:	%s		\n",b5.subject);
	printf("	Marks	:	%d			\n",b5.marks);
	printf("	Percentage:	%.1f			\n",b5.per);
	printf("********--------Student Marksheet--------********\n");
	system("PAUSE");
	system("CLS");

	
	return 1;
}
	
