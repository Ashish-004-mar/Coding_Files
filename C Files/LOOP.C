void main()      //Print NAme//
{
	int i,n;
	char name[100];
	clrscr();
	printf("Enter Name : ");
	scanf("%s",&name);
	printf("Enter no of time name print : ");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
	    printf("%s\n",name);
	}
   getch();
}