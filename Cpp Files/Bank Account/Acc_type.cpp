//Create bank Account

#include<iostream>
using namespace std;

class BA
{
	int ch,ac;
	public:
			void create_BA()
			{
				cout<<"\nChoices for Account Type ------------->\n";
				cout<<"\n1.Saving Account\n2.Current Account\n3.Other Accounts";
				cout<<"\nSelect Account Type : ";
				cin>>ch;
				switch(ch)
				{
					case 1:
							bank Name
							saving_Account Details
						break;
					case 2:
							bank Name
							current_Account Details
						break;
					case 3:
							cout<<"\nChoices --------------->\n";
							cout<<"\n1.Salary Account\n2.Student Account\n3.Joint Account\n";
							cout<<"\nSelect your Account Type : ";
							cin>>ac
							switch(ac)
							{
								case 1:
										bank Name
										Salary_account Details
									break;
								case 2:
										bank Name
										Student_account Details
									break;
								case 3:
										bank Name
										joint_account Details4
							}
				}
			}
};
