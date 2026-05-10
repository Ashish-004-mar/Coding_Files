//Bank Management System

#include<iostream>
#include<string.h>
using namespace std;

void Account_Type()
{
	cout<<"\nEnter Name of Account Holder : ";
		gets(name);
	cout<<"\nEnter Date of Birth : ";
		
}

class Bank_System
{
	int ch,acty;
	public:
			void create_BA()
			{
				cout<<"\nChoices for Account Type ------------->\n";
				cout<<"\n1.Saving Account\n2.Current account\n";
				cout<<"\nSelect Account Type : ";
				cin>>acty;
				switch(acty)
				{
					cout<<"\nChoices for Bank Account -------------------->\n";
					cout<<"\n1.Bank of Baroda\n2.HDFC Bank\n3.ICICI Bank\n4.Nainital Bank\n5.SBI Bank\n";
					cout<<"\nEnter Your Choice : ";
					cin>>ch;
					switch(ch)
					{
						case 1:
								
					}
				}
			}
};

main()
{
	int ch;
	cout<<"\nChoices ----------------------->\n";
	cout<<"\n1.Create Bank Account\n2.Deposit\n3.Withdraw\n4.Payment\n";
	cout<<"\nEnter Your Choice : ";
	cin>>ch;
	switch(ch)
	{
		case 1:
				
	}
}
