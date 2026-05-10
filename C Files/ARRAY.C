#include<stdio.h>

main()
{
	int a[100][100],b[100][100],sum[100][100],r1,c1,r2,c2,i,j;
	//clrscr();                             //Sum of 2 different Matrix
	printf("Enter Number of Rows for 1st Matrix and 2nd Matrix: ");
	scanf("%d %d",&r1,&r2);
	printf("Enter Number of Coloumns for 1st Matrix 2nd Matrix: ");
	scanf("%d %d",&c1,&c2);
	printf("Enter %d Elements in 1st Matrix : ",r1*c1);

	for(i=0;i<r1;i++)
	{
	    for(j=0;j<c1;j++)
	    {
		scanf("%d",&a[i][j]);
	    }
	}

	printf("Enter %d Elements in 2nd Matrix  : ",r2*c2);

	for(i=0;i<r2;i++)
	{
	    for(j=0;j<c2;j++)
	    {
		scanf("%d",&b[i][j]);
		sum[i][j]=a[i][j]+b[i][j];
	    }
	}
	printf("\nMatrices is as follows ----------------->\n");
	printf("\nMatrix 1st ----------->\n");
	for(i=0;i<r1;i++)
	{
	    for(j=0;j<c1;j++)
	    {
		 printf("%d\t",a[i][j]);
	    }
	    printf("\n");

	}
	printf("\nMatrix 2nd --------->\n");
	for(i=0;i<r2;i++)
	{
	    for(j=0;j<c2;j++)
	    {
		 printf("%d\t",b[i][j]);
	    }
	    printf("\n");
	}
	printf("\nSum of Both Matrix ----------->\n");
	for(i=0;i<r2;i++)
	{
	    for(j=0;j<c2;j++)
	    {
		 printf("%d\t",sum[i][j]);
	    }
	    printf("\n");
	}
 //getch();
}
