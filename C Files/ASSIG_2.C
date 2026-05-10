void main()
{
   long n,i,t;
   clrscr();
	  printf("Enter number of terms : ");
	  scanf("%d",t);
	  printf("Enter a Binary Number : ");
	  scanf("%ld",n);
	 for(i=0;i<=t;i++)
	 {
		printf("%d",n*i);
	 }
   getch();
}