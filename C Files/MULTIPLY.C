#include<stdio.h>
#include<conio.h>

int main()
{
	int a[100][100],b[100][100],mul[100][100],k,r,c,i,j;
	//clrscr();
	printf("Enter number of rows and Columns : ");
	scanf("%d %d",&r,&c);
	printf("Enter number of %d elements in 1st matrix : ",r*c);

	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}

	printf("Enter number of %d elements in 2nd matrix : ",r*c);

	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			scanf("%d",&b[i][j]);
		}
	}

	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			mul[i][j]=0;

	    for(k=0;k<c;k++)
	   {
	      mul[i][j]=mul[i][j]+a[i][k]*b[k][j];
	   }
		}
	}

	printf("\nMatrices are as follows\n");
	printf("\n First Matrix\n");

	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("%d\t",a[i][j]);
		}
		printf("\n");
	}

	printf("\n Second Matrix\n");

	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("%d\t",b[i][j]);
		}
		printf("\n");
	}

	printf("\n Multiply Matrix \n");

	  for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("%d\t",mul[i][j]);
		}
		printf("\n");
	}

   getch();

}
