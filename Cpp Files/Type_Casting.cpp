#include<iostream>		//Type Casting
using namespace std;

class calc
{
	int a,b;
	float res;
	public:
		void getDetails(int a1,int b1)
		{
			a=a1;
			b=b1;
		}
		void putDetails(int);
};

void calc::putDetails(int ch1)
{
	switch(ch1)
	{
		case 1:
					res=float(a+b);
					cout<<"Sum of 2 Numbers is "<<res;
			break;
		case 2:
					res=double(a*b);
					cout<<"Product of 2 Numbers is "<<res;
			break;
		case 3:
					if(a>b)
					{
					res=double(a/b);
					cout<<"Quotient of Division is "<<res;						
					}
					else
					{
					res=double(b/a);
					cout<<"Quotient of Division is "<<res;
					}
			break;
		case 4:
					if(a>b)
					{
					res=long(a-b);
					cout<<"Difference of 2 Numbers is "<<res;						
					}
					else
					{
					res=long(b-a);
					cout<<"Difference of 2 Numbers is "<<res;						
					}
			break;
		case 5:
					if(a>b)
					{
					int(res)=long(a%b);
					cout<<"Remainder of Division is "<<res;
					}
					else
					{
					int(res)=long(b%a);
					cout<<"Remainder of Division is "<<res;						
					}
			break;
		default :
					exit(0);
	}
}

main()
{
	calc c1;
	int n,n1,ch;
	char ans;
	do
	{
			cout<<"\nChoices --------------------------->"<<endl;
			cout<<"\n1.Addition\n2.Multiplication\n3.Division\n4.Subtraction\n5.Remainder"<<endl;
			cout<<endl<<"Enter Choice : ";
			cin>>ch;
			
			cout<<"\nEnter Two Numbers : ";
			cin>>n>>n1;
				c1.getDetails(n,n1);
			c1.putDetails(ch);
			
		cout<<endl<<"\nDo you want to Continue : (Y/N) : ";
		cin>>ans;
	}while(ans=='y' || ans=='Y');
			
}
