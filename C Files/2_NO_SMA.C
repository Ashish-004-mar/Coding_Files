//Is Number Smaller than//
#include<stdio.h>
#include<conio.h>
void main()
{
  float a,b;
  clrscr();
  printf("enter two values : ");
  scanf("%f %f",&a,&b);
  if(a<b)
  {
    printf("%.2f is smaller",a);
  }
  else if(b<a)
  {
    printf("%.2f is smaller",b);
  }
  else
  {
    printf("Both are equal");
  }
  getch();
}