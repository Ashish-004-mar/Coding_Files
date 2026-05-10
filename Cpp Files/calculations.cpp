#include<iostream>
#include<math.h>
using namespace std;

main()
{
	int a,b,sub,add,mul,div,pw,sq,i,mod;	
	cout<<"Enter Valuesof A abd B (A should be greater than B) : ";
	cin>>a>>b;
	sub=a-b;
	add=a+b;
	mul=a*b;
	div=a/b;
	mod=a%b;
	cout<<"Difference is : "<<sub;
	cout<<"\nAddition is : "<<add;
	cout<<"\nProduct is : "<<mul;
	cout<<"\nDivision is : "<<div;
	cout<<"\nMod is : "<<mod;
	
	cout<<"\n\nEnter a Number to find its power and Mention its power : ";
	cin>>a>>b;
	pw=pow(a,b);
	cout<<"\n The Output of given number is: "<<pw;
	
	cout<<"\n\nEnter a Number for Square Root : ";
	cin>>a;
	sq=sqrt(a);
	cout<<"\n The square root of given number is : "<<sq;
	
	cout<<"\n\nEnter a Number for Square Root : ";
	cin>>b;
	for(i=0.01;i*i<b;i=i+0.01)
	{
		sq=i;
	}
	cout<<"\n The square root of given number is : "<<sq;
	
	cout<<"\n\nEnter a Number for cube Root : ";
	cin>>b;
	for(i=0.01;i*i*i<b;i=i+0.01)
	{
		sq=i;
	}
	cout<<"\n The cube root of given number is : "<<sq;
	
}


