#include<iostream>
#include <stdlib.h>
using namespace std;

class calc
{
	int variable1,variable2;
	float number1,number2;
	public:
		void setNumbers(int a, int b)
		{
			variable1=a;
			variable2=b;

			number1=a;
			number2=b;
			
		}
		
		
		int sum()
		{
			return (variable1+variable2);
		}
		
		int difference()
		{
			if(variable1>variable2)
			{
				return (variable1-variable2);
			}
			else
			{
				return (variable2-variable1);
			}
		}
		
		int product()
		{
			return (variable1*variable2);
		}
		
		int division()
		{
			if(number1>number2)
			{
				return (variable1/variable2);
			}
			else
			{
				return (variable2/variable1);
			}
		}
		
		int remainder()
		{
			if(variable1>variable2)
			{
				return (variable1%variable2);
			}
			else
			{
				return (variable2%variable1);
			}
		}
		
};

main()
{
	calc C;
	int a,b,res,n;
	float res1;
		
	while(1)
	{
		cout<<endl<<"Choose a choice from the given below options --------> \n ";
		cout<<"1.Sum \n 2.Difference \n 3.Product \n 4.Division \n 5.Remainder \n 6.EXIT";
		cout<<endl<<"What is your Choice : ";
		cin>>n;
		
		switch (n)
		{
		
			case 1 : 	cout<<endl<<"Enter 2 variables : ";
						cin>>a>>b;
						C.setNumbers(a,b);
			
						res=C.sum();
							cout<<endl<<"Sum of Given Numbers is : "<<res<<endl;
					break;	
			
			case 2 : 	cout<<endl<<"Enter 2 variables : ";
						cin>>a>>b;
						C.setNumbers(a,b);

						 res=C.difference();
							cout<<endl<<"Difference of Given Numbers is : "<<res<<endl;
					break;
					
			case 3	: 	cout<<endl<<"Enter 2 variables : ";
						cin>>a>>b;
						C.setNumbers(a,b);
			
			 			res=C.product();
							cout<<endl<<"Product of Given Numbers is : "<<res<<endl;			
					break;
					
			case 4 : 	cout<<endl<<"Enter 2 variables : ";
						cin>>a>>b;
						C.setNumbers(a,b);
 			
						res1=C.division();
							cout<<endl<<"Quotient of Given Numbers is : "<<res1<<endl;		
					break;
					
			case 5 : 	cout<<endl<<"Enter 2 variables : ";
						cin>>a>>b;
						C.setNumbers(a,b);
 
						res=C.remainder();
							cout<<endl<<"Remainder of Given Numbers is : "<<res<<endl;
					break;
			case 6 : 		exit(0);
					break;
			
			default : cout<<endl<<"Entered Choice is Wrong."<<endl;		
		}
	}	
}
