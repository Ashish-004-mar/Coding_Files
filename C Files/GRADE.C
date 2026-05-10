//15//
void main()
{
	char grd[100],E,V,A,G,F;
	clrscr();
	printf("Enter a Grade (E,V,A,G,F) :");
	scanf("%c",&grd);
	if (grd=E)
	{
	       printf("Excellent\n");
	}
	else if(grd=V)
	{
	       printf("Very Good\n");
	}
	else if(grd=A)
	{
	       printf("Average\n",A);
	}
	else if(grd=G)
	{
	       printf("Good\n",G);
	}
	else if(grd=F)
	{
	       printf("Fail\n",F);
	}
	else
	{
		printf("Entered Wrong Choice");
	}
 getch();
}