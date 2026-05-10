#include<iostream>
using namespace std;
struct emp
{
  char emp_name[50];
  int age;
  float salary;
};

main()
{
   int i;
   struct emp e1[10];
   for(i=0;i<5;i++)
   {
      cout<<"\nEnter employ name : ";
      cin>>e1[i].emp_name;
      cout<<"Enter employ age : ";
      cin>>e1[i].age;
      cout<<"Enter employ salary : ";
      cin>>e1[i].salary;
   }
   cout<<"\n\n        Employ Data        \n";
   cout<<"*------------------------*\n";
   cout<<"| Name |  Age  |  Salary |\n";
   cout<<"*------------------------*\n";
   for(i=0;i<5;i++)
   {
      cout<<"|"<<e1[i].emp_name<<"   |   "<<e1[i].age<<"   |   "<<e1[i].salary<<"|\n";
      cout<<"|------------------------|\n";
   }
   cout<<"*----------END-----------*\n";
}
