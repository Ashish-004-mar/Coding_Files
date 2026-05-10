#include<stdio.h>
#include<stdlib.h>

void Record_Data_of_N_Students()
{
	int r_no,t,n,i,marks;
	char name[250];
	printf("Enter number of Students to be stored Data :");
	scanf("%d",&t);
	printf("\n The Data of Students is as follows :");
	
	for(i=0;i<t;i++)
	{
		
		printf("\nRoll No :");
		scanf("%d",&r_no);
		printf("\nTotal Marks :");
		scanf("%d",&marks);	
		printf("\nName :");
		scanf("%s",&name);
			
		printf("\nDetails are as follows :\n ");
		
		printf("\nName of Student : %s",name);
		printf("\nRoll No of Student : %d",r_no);	
		printf("\nTotal Marks of students : %d\n",marks);		
	}
}
main()
{
	Record_Data_of_N_Students();
	return 0;
}
	
	

