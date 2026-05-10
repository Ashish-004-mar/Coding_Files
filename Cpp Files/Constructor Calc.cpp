#include<iostream>
using namespace std;
	
class Calc
{	
	float a1,b1,res;
	public:
		Calc()
		{
			cout<<"Enter two Numbers : ";
			cin>>a1>>b1;
			
			cout<<endl<<"The sum of these two numbers is "<<a1+b1;
			cout<<endl<<"The product of these two numbers is "<<a1*b1;
			if(a1>b1)
			{
			cout<<endl<<"The difference of these two numbers is "<<a1-b1;
			cout<<endl<<"The quotient of these two numbers is "<<a1/b1;							
			}
			else
			{
			cout<<endl<<"The difference of these two numbers is "<<b1-a1;
			cout<<endl<<"The quotient of these two numbers is "<<b1/a1;							
			}			
			if(a1>b1)
			{
				res=int(a1)%int(b1);
			cout<<endl<<"The mod(Remainder) of these two numbers is "<<res;
			}
			else
			{
				res=int(b1)%int(a1);
			cout<<endl<<"The mod(Remainder) of these two numbers is "<<res;							
			}					
		}
};

main()
{
	Calc c;
}
