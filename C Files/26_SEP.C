void main()
{
     long n,c=0,prd=1;              ////Coaching MULTIPLY
     clrscr();
     printf("Enter Number : ");
     scanf("%ld",&n);
     while(n>0)
     {
	  n=n/10;
	   c++;
	   prd=prd*c;
     }
     printf("Number of Digits : %ld\n",prd);
     getch();
}