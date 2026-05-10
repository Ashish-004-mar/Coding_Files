//Area and Perimeter
#include<conio.h>
#include<iostream>
using namespace std;

class Area
{
	float a,b;
	public:
		void square(float c)
		{
			a=c;
			cout<<"\nArea of Square is "<<a*a;
		}
		void rectangle(float l,float f)
		{
			a=l;
			b=f;
			cout<<"\nArea of Rectangle is "<<a*b;
		}
		void circle(float d)
		{
			b=d;
			cout<<"\nArea of Circle is "<<3.14*(b*b);
		}			
};

class Perimeter
{
	float a,b;
	public:
		void square(float c)
		{
			a=c;
			cout<<"\nPerimeter of Square is "<<4*a;
		}
		void rectangle(float l,float f)
		{
			a=l;
			b=f;
			cout<<"\nPerimeter of Rectangle is "<<2*(a+b);
		}
		void circle(float d)
		{
			b=d;
			cout<<"\nPerimeter of Circle is "<<2*3.14*b;
		}					
};

main()
{
	Area a1;
	Perimeter p1;
	int ch;
	float x,y;
	char ch1;
	
	do
	{
		cout<<"\nChoices ------------------------->\n";
		cout<<"\n1.Area of Circle\n2.Circumference of Circle\n3.Area of Square\n4.Perimeter of Rectangle\n5.Area of rectangle\n6.Perimeter of Square\n";
		cout<<"\nEnter your Choice : ";
		cin>>ch;
		switch(ch)
		{
			case 1:
					cout<<"\nEnter Radius of Circle : ";
					cin>>x;
					a1.circle(x);
				break;
			case 2:
					cout<<"\nEnter Radius of Circle : ";
					cin>>x;
					p1.circle(x);
				break;
			case 3:
					cout<<"\nEnter Side of Square : ";
					cin>>y;
					a1.square(y);
				break;
			case 4:
					cout<<"\nEnter Length and Breadth of Rectangle : ";
					cin>>x>>y;
					p1.rectangle(x,y);
				break;
			case 5:	
					cout<<"\nEnter Length and Breadth of Rectangle : ";
					cin>>x>>y;
					a1.rectangle(x,y);
				break;
			case 6:
					cout<<"\nEnter Side of Square : ";
					cin>>y;
					p1.square(y);
		}
		cout<<"\n\nDo You Want to Continue : (Y/N) : ";
		ch1=getche();
	}while(ch1=='Y' || ch1=='y');
}
