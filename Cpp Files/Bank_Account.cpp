#include<string.h>
#include<iostream>
using namespace std;
double bal=500000;
class BankAccount
{
	int ac_Num;
	char name[100];

	public:
		BankAccount(char *na,int AcNum)
		{
			strcpy(name,na);
			ac_Num=AcNum;			
		}
		
		BankAccount()
		{
			cout<<"Account Number is "<<ac_Num<<endl;
			cout<<"Name of Account Holder is  "<<name<<endl;
			cout<<"Total balance on your Account is  "<<bal<<endl;
		}
		
		double Withdraw(double with)
		{
			return(bal-with);
		}
		double Deposit(double dep)
		{
			return(bal+dep);
		}		
};

main()
{
	char n[100],ans;
	int Ac_Number,ch;
	double w,d;
	
	cout<<"Enter name of Account Holder : ";
		cin.getline(n,100);	
	cout<<"Enter Account Number : ";
		cin>>Ac_Number;

	do
	{
		cout<<"\nChoices----------------------->"<<endl;
		cout<<"1.Withdraw Amount. \n2.Deposit Amount."<<endl;
		cout<<"Choose your Choice from Above : ";
		cin>>ch;
			if(ch==1)
			{
				BankAccount obj(n,Ac_Number);
				BankAccount b1;
				cout<<"\nEnter Amount to be Withdraw : ";
				cin>>w;
				b1.Withdraw(w);						
			}
			else if(ch==2)
			{
				BankAccount obj1(n,Ac_Number);
				BankAccount b2;
				cout<<"\nEnter Amount to be Deposit : ";
				cin>>d;
				b2.Deposit(d);				
			}
			else
			{
				cout<<"Entered Choice is Wrong."<<endl;
			}
		cout<<"\nDo you want to continue (Y/N) : ";
		cin>>ans;
	}while(ans=='y' || ans=='Y');
}
