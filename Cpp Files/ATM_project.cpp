#include<iostream>
#include<conio.h>
#include<stdlib.h>
#include<stdio.h>
#define p 1234
#define bal 500000
using namespace std;

class ATM
{
	int lang,acty,trty,p1,an,cp,np,cnp;
	double with,dep,tr;
	public:
		void askDetails()
		{
			cout<<"                                       WELCOME TO HDFC ATM                                       "<<endl;
				system("PAUSE");			
				system("CLS");

			cout<<"Please Insert your Card."<<endl;
				system("PAUSE");
				system("CLS");

			cout<<"Languages ---------------->"<<endl;
			cout<<"1.English\n2.Hindi"<<endl;
			cout<<"Select Language : ";
			lang=getche();
			system("CLS");
				
			cout<<"Enter your Pin : ";
			cin>>p1;
			system("CLS");							

		}
		void execute()
		{
			if(p==p1)
			{
				cout<<"Transactions Type -------------------->"<<endl<<endl;
				cout<<"1.Balance Enquiry\n2.Cash Withdraw\n3.Fund Transfer\n4.Mini Statements\n5.Deposit\n6.Other Services"<<endl;
				cout<<endl<<"Select transaction Type : ";
				cin>>trty;
				system("CLS");
				switch(trty)
				{
					case 1:
									cout<<"Account Type ---------------->"<<endl<<endl;
									cout<<"1.Saving\n2.Current"<<endl<<endl;
									cout<<"Choose your Account Type : "<<endl;
									cin>>acty;
									if(acty==1 || acty==2)
									{
										cout<<"Your Account has  "<<bal<<" balance."<<endl;
									}
						break;					
					case 2:
									cout<<"Account Type ------------------>"<<endl<<endl;
									cout<<"1.Saving\n2.Current"<<endl<<endl;
									cout<<"Choose your Account Type : "<<endl;
									cin>>acty;
									if(acty==1 || acty==2)
									{
										cout<<"Enter Amount to be Withdrawn : ";
										cin>>with;
										cout<<"Your Remaining Balance is "<<bal-with<<endl;
									}
						break;
					case 3:
									cout<<"Enter Your Account Number : ";
									cin>>an;
									cout<<"Enter Amount to be Transferred : ";
									cin>>tr;
									cout<<"Confirm your transfer Request."<<endl;
									system("PAUSE");
									cout<<"Payment Transfer Successful."<<endl;
						break;
					case 4:
									cout<<"+-------------------------HDFC BANK-------------------------+"<<endl;
									cout<<"|Date :           01-April-2025                             |"<<endl;
									cout<<"|Account Number : 123456                                    |"<<endl;
									cout<<"+-----------------------------------------------------------+"<<endl;
									cout<<"+-----------------------------------------------------------+"<<endl;
									cout<<"|   Date    |  Description  |  Type  | Amount  |  Balance   |"<<endl;
									cout<<"| 31-Mar-25 | ATM Withdrawl | Debit  | 5000    |  "<<(bal-5000)<<"    |"<<endl;
									cout<<"| 29-Mar-25 | Salary Credit | Credit | 25000   |  "<<(bal+25000)<<"    |"<<endl;
									cout<<"| 28-Mar-25 | Grocery Pay   | Debit  | 2000    |  "<<(bal-2000)<<"    |"<<endl;
									cout<<"| 26-Mar-25 | UPI Payment   | Debit  | 2000    |  "<<(bal-1500)<<"    |"<<endl;
									cout<<"| 26-Mar-25 | Cash Deposit  | Credit | 5000    |  "<<(bal+5000)<<"    |"<<endl;
									cout<<"+-----------------------------------------------------------+"<<endl;
									cout<<"|Available Balance : "<<(bal-5000)<<"                |"<<endl;
									cout<<"+-----------------------------------------------------------+"<<endl;
						break;
					case 5:
									cout<<"Type of Deposit ------------------->"<<endl<<endl;
									cout<<"1.Cash Deposit\n2.Check Deposit"<<endl<<endl;
									cout<<"Select Deposit Type : ";
									cin>>acty;
									if(acty==1)
									{
										
										cout<<"Insert Cash to be Deposit : ";
										cin>>dep;
										cout<<"Cash Depositing and Getting Verified(Count)."<<endl;
										system("PAUSE");
										cout<<"Confirm your Amount."<<endl;
										system("PAUSE");
										cout<<"Transaction Complete."<<endl;
										cout<<"Available Balance : "<<bal+dep<<endl;
										system("EXIT");
									}
									else if(acty==2)
									{
										cout<<"Insert Check into the Deposit Slot."<<endl;
										system("PAUSE");
										cout<<"Check Inserted and Getting Verified(Count)."<<endl;
										system("PAUSE");
										cout<<"Confirm your Amount."<<endl;
										system("PAUSE");
										cout<<"Transaction Complete."<<endl;
										system("EXIT");
									}
									else
									{
										system("EXIT");
									}
						break;
					case 6:
									cout<<"Services ------------------->"<<endl<<endl;
									cout<<"1.Change Pin\n2.Bill Payment\n3.Recharge"<<endl<<endl;
									cout<<"Select Service : ";
									cin>>acty;
									if(acty==1)
									{
										cout<<"Enter Your Current Pin : ";
										cin>>cp;
										system("CLS");
										cout<<"Enter Your New Pin : ";
										cin>>np;
										system("CLS");
										cout<<"Confirm your New Pin : ";
										cin>>cnp;
										system("CLS");
										if(cp!=np)
										{
											if(np==cnp)
											{
												cout<<"Pin Changed Successfully."<<endl;
											}
										}
										else
										{
											cout<<"Pin Change Failed."<<endl;
										}
									}
									else if(acty==2)
									{
										cout<<"Enter Bill Amount : ";
										cin>>cp;
										cout<<"Bill Payment Successfull."<<endl;
										cout<<"Total Balance : "<<bal-cp;
									}
									else if(acty==3)
									{
										cout<<"Enter Recharge Amount : ";
										cin>>cp;
										cout<<"Recharge Successfull."<<endl;
										cout<<"Total Balance : "<<bal-cp;
									}
									else
									{
										system("EXIT");
									}
						break;
					default:
									system("EXIT");
				}
			}			
		}
		
};

main()
{
	ATM a1;
	a1.askDetails();
	a1.execute();
}
