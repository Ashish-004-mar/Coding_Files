    //Program to accept two integers are equal or not//
    /*
void main()
{
	int a,b;
	clrscr();
	printf("Enter two numbers : ");
	scanf("%d %d",&a,&b);
	if(a==b)
	{
		printf("Numbers are Equal");
	}
	else
	{
		printf("Numbers are not equal");
	}
 getch();
}     */
      // whether given  numbers are even or odd//

void main()
{
	int a,b;
	clrscr();
	printf("Enter two numbers : ");
	scanf("%d %d",&a,&b);
	if(b%2==0 && a%2==0)
	{
		printf("Both are even");
	}
	else if(a%2==0 && b%2!=0)
	{
		printf(" %d is Even \n %d is Odd",a,b);
	}
	else if(a%2!=0 && b%2==0)
	{
		printf("%d is Odd \n %d is Even",a,b);
	}
	else
	{
		printf("Both are Odd");
	}
 getch();
}

