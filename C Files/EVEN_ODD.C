//odd& even of single value/variable//
#include<stdio.h>
#include<conio.h>
void main()
{
  int n;
  clrscr();
  printf("Entire one value : ");
  scanf("%d",&n);
  if(n%2==0)
  {
    printf("%d is even",n);
  }
  else
  {
    printf("%d is odd",n);
  }
  getch();
}