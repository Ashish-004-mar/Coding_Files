void main()
{
	long i,a1,a2,a3,a4,a5,a6,a7,a8,a9,ak;
	clrscr();
	printf("Enter 10  Numbers :");
	scanf("%ld %ld %ld %ld %ld %ld %ld %ld %ld %ld",&a1,&a2,&a3,&a4,&a5,&a6,&a7,&a8,&a9,&ak);
	 for(i=1;i<=10;i++)
	 {
	     switch(i)
	     {
		case ("a1>a2") && ("a1>a3") && ("a1>a4") && ("a1>a5") && ("a1>a6") && ("a1>a7") && ("a1>a8") && ("a1>a9") && ("a1>'ak'") :
			printf("%ld is maximum",a1);
					break;
		default : printf("Invalid Choice");
	     }
	 }
  getch();
}