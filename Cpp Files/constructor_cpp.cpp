// constructor :- special member function.
// constructor name must be same as class name.
// constructor are automatically invoked(called) at the time of object creation.
// types :- constructor(default, parameterized, non-parameterized), copy constructor(parameterized - class ref pass).
// it does not use or contain any return type
// Constructor Overloading- Is done when we make 2 costructor as same.
#include<iostream>

class A
{
	int a,b;
	public:
	A()
	{
		std::cout<<"Default or non-parameterized constructor\n";
	}
	A(int c,int d)
	{
		a=c;
		b=d;
		int res=a*b;
		std::cout<<"Two-parameter constructor\n";
		std::cout<<"Product is : "<<res;
	}
};

main()
{
	A obj;
	A obj1(20,30);
}
