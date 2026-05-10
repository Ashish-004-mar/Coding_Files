void main()
 {
	 long int CI,P,R,N;
	clrscr();
	//CI==Compound Interest, P==Principal Amount, R== Rate of Interest, N== Time//

	printf("Enter Principal Amount:");
	scanf("%ld",&P);
	printf("Enter Rate of Interest:");
	scanf("%ld",&R);
	printf("Enter Time:");
	scanf("%ld",&N);
		CI=P(1+R/100);
	printf("Compound Interest : %ld",CI);
   getch();
 }