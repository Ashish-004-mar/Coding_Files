//Sum of Two Numbers(CALCULATOR)

#include<iostream>
using namespace std;
#include<conio.h>

class Calculator
{
	int n,n1;
	float b,b1;
	public:
		void getSum(int n2,int n3)
		{
			n=n2;
			n1=n3;
			cout<<"Sum is "<<n+n1;
		}
		void getMul(int n4,int n5)
		{
			n=n4;
			n1=n5;
			cout<<"Product is "<<n*n1;
		}		
		void getSub(int n6,int n7)
		{
			n=n6;
			n1=n7;
			if(n>n1)
				cout<<"Difference is "<<n-n1;
			else
				cout<<"Difference is "<<n1-n;
		}
		void getRem(int n8,int n9)
		{
			n=n8;
			n1=n9;
			if(n>n1)
				cout<<"Remainder is "<<n%n1;
			else
				cout<<"Remainder is "<<n1%n;
		}		
		void getDiv(float a1,float a2)
		{
			b=a1;
			b1=a2;
			if(n>n1)
				cout<<"Quotient is "<<n/n1;
			else
				cout<<"Quotient is "<<n1/n;
		}
};

main()
{
	Calculator c;
	int ch,n,n1;
	float n6,n7;
	char ch1;
	
	do
	{
		cout<<"\n\nChoices ----------------->\n";
		cout<<"\n1.Addition\n2.Subtraction\n3.Multiplication\n4.Division\n5.Remainder\n";
		cout<<"\nEnter your Choice : ";
		cin>>ch;
		
			switch(ch)
			{
				case 1:
						cout<<"\nEnter two Numbers : ";
						cin>>n>>n1;
						c.getSum(n,n1);
					break;
				case 2:
						cout<<"\nEnter two Numbers : ";
						cin>>n>>n1;
						c.getSub(n,n1);
					break;
				case 3:
						cout<<"\nEnter two Numbers : ";
						cin>>n>>n1;
						c.getMul(n,n1);
					break;
				case 4:
						cout<<"\nEnter two Numbers : ";
						cin>>n6>>n7;
						c.getDiv(n6,n7);
					break;
				case 5:
						cout<<"\nEnter two Numbers : ";
						cin>>n>>n1;
						c.getRem(n,n1);
			}
		cout<<"\n\nDo you want to Continue : (Y/N) : ";
		ch1=getche();
	}while(ch1=='Y' || ch1=='y');
}
