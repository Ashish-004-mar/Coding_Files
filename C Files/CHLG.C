void main()                //Q20//
{
	float bs,gs,hra,da;
	clrscr();
	printf("Enter Basic Salary of an Employee : ");
	scanf("%f",&bs);
	if(bs<=10000)
	{
	    hra=(bs*20)/100;
	    da=(bs*80)/100;
	}
	else if(bs<=20000)
	{
	     hra=(bs*25)/100;
	     da=(bs*90)/100;
	}
	else
	{
	     hra=(bs*30)/100;
	     da=(bs*95)/100;
	}
       gs=bs+hra+da;
       printf("Gross Salary of an Employee :%.2f",gs);
  getch();
}