  //Sum of Two Numbers//
/*  #include<stdio.h>
  #include<conio.h>
  void main()
  {
    int a=5,b=10,sum;
    clrscr();
    sum=a+b;
    printf("Sum is : %d",sum);
    getch();

  }

  //Area and  primeter of Rectangle//
  #include<stdio.h>
  #include<conio.h>
  void main()
  {
    int l=10,b=15,area,perimeter;
    clrscr();
    area=l*b;
    perimeter=2*(l+b);
    printf("Area of Rectangle : %d \n Perimeter of Rectangle : %d",area,perimeter);
    getch();
  }

  //Area and Perimeter of Circle//

 #include<stdio.h>
 #include<conio.h>
 void main()
 {
   float r=5,area,perimeter,pi=3.14;
   clrscr();
   area=pi*r*r;
   perimeter=2*pi*r;
printf("Area of Circle : %.2f \n Perimeter of Circle : %.2f",area,perimeter);
   getch();
 }   */

 #include<stdio.h>
 #include<conio.h>
 void main()
 {
   long int SI,P,R,T;
   clrscr();
   //SI== Simple Interest, P==Principal Amount, R== Rate of Interest, T== Time//

   printf("Enter Principal Amount:");
   scanf("%ld",&P);
     printf("Enter Rate of Interest:");
     scanf("%ld",&R);
       printf("Enter Time:");
       scanf("%ld",&T);
	  SI=(P*R*T)/100;
	     printf("Simple Interest : %ld",SI);
   getch();
 }
										   yyy