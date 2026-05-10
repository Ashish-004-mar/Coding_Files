void main()     //Q14//
{
   int u;
   long int ID;
   char Name[100];
   float Amt,Bill_Amt;
   clrscr();
   printf("Enter Name of Customer :");
   scanf("%s",&Name);
   printf("Enter Customer ID : ");
   scanf("%ld",&ID);
   printf("Enter Units Consumed :");
   scanf("%d",&u);
   if(u<100)
   {
     Amt=u*1.20;
   }
   else if(u>=100 && u<200)
   {
     Amt=u*1.50;
   }
   else if(u>=200 && u<300)
   {
     Amt=u*2.00;
   }
   else if(u>=300 && u<400)
   {
     Amt=u*2.50;
   }
      else
   {
     Amt=u*3.00;
   }
   if(Amt>=400)
   {
       Bill_Amt=Amt+(Amt*15)/100;
   }
   if(Amt<100)
   {
	 Bill_Amt=100;
   }
   if(Amt>=100 && Amt<400)
   {
	Bill_Amt=Amt;
   }

   printf("***********-----------ELECTRICITY BILL-----------***********");
   printf("\n+------------------------------------------------------------+");
   printf("\n|Name 		                :		%s	     |",Name);
   printf("\n|Customer Id 			:	    %ld	     |",ID);
   printf("\n|Units Consumed			:		%d	     |",u);
   printf("\n|Bill Amount		        :		%.2f	     |",Bill_Amt);
   printf("\n+------------------------------------------------------------+");
   printf("\n***********------------------END--------------------***********");
   getch();
}