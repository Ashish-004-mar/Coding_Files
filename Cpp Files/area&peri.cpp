#include<iostream>
using namespace std;

main()
{
	float ar,pr,a,b,pie=3.14,c,f;
	
	cout<<"Enter Length and Breadth of Rectangle :";
	cin>>a>>b;
	ar=a*b;
	pr=2*(a+b);
	cout<<"\nArea of Rectangle is : "<<ar;
	cout<<"\nPerimeter of Rectangle is : "<<pr;
	
	ar=a*a;
	pr=4*(a);
	cout<<"\n\nArea of Square is : "<<ar;
	cout<<"\nPerimeter of Square is : "<<pr;
	
	ar=pie*(a*a);
	pr=2*(pie*a);
	cout<<"\n\nArea of Circle  is : "<<ar;
	cout<<"\nPerimeter of Perimeter is : "<<pr;
	
	cout<<"\n\nEnter Temperture in Celsius :";
	cin>>c;
	f=1.8*c+32;
	cout<<"\nTemperature in Fahrenheit is : "<<f;
	
	cout<<"\n\nEnter Temperture in Fahrenheit:";
	cin>>f;
	c=(f-32)/1.8;
	cout<<"\nTemperature in Celsius is : "<<c;
}
