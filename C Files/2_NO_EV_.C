// Program to check if two numbers are even or odd
#include<stdio.h>
#include<conio.h>
int main()
{
 int a,b;
 clrscr();
  printf("enter two values : ");
  scanf("%d %d",&a,&b);
  if(a%2==0 && b%2==0)
  {
    printf("%d is even &  %d is even",a,b);
  }
  else if(a%2==0 && b%2!=0)
  {
    printf("%d is even &  %d is odd",a,b);
  }
  else if(a%2!=0 && b%2!=0)
  {
    printf("%d is odd & %d is odd",a,b);
  }
  else
  {
    printf("%d is odd & %d is even",a,b);
  }
  getch();
  return 0;
}
