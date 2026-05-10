#include<stdio.h>
#include<stdlib.h>
main()
{
	union marksheet
	{
		char name[100],subject[10],cls[10];
		int rol,marks;
		float per;
	}n1,s1,c1,r1,m1,p1;
	
	printf("Enter name of Student :");
	gets(n1.name);
	printf("Enter Subject :");
	gets(s1.subject);
	printf("Enter class of Student :");
	gets(c1.cls);
	printf("Enter roll number of Student :");
	scanf("%d",&r1.rol);
	printf("Enter marks of Student :");
	scanf("%d",&m1.marks);
	printf("Enter percentage of Student :");
	scanf("%f",&p1.per);

	system("cls");
	
	printf("Name : %s ",n1.name);
	printf("\nSubject : %s ",s1.subject);
	printf("\nClass : %s ",c1.cls);
	printf("\nRoll Number : %d ",r1.rol);
	printf("\nMarks : %d ",m1.marks);
	printf("\nPercentage : %.2f ",p1.rol);
	
	return 0;
}
