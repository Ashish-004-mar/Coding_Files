#include<iostream>
using namespace std;

class C
{
	int a,b;
	public:
		C()
		{
			a=5;
			cout<<"The Area of Circle is "<<3.14*a*a;
		}
		
		C(int s)
		{
			a=s;
			cout<<"The Area of Square is "<<a*a;
		}
		
		C(int l, int b1)
		{
			a=l;
			b=b1;
			cout<<"The Area of Rectangle is "<<a*b;
		}
		
		C(C &s)
		{
			a=s.a;
			b=s.b;
			cout<<"\n Sum of A and B is"<<a+b<<endl;
		}
		
		~C()
		{
			cout<<"Constructor Destroyed \t";
		}
};

main()
{
	int a,b;
	
	C c;
	
	cout<<endl<<"Enter Length of Side of a Square : ";
	cin>>a;
	C c1(a);
	
	cout<<endl<<"Enter Length and Breadth of a Rectangle : ";
	cin>>a>>b;	
	C c2(a,b);
	
	C c3(c2);
	
	C c4();
}
