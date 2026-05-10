#include<iostream>
#include<stdlib.h>
using namespace std;
int n,i;
class A
{
	public:	
		char name[100];
		int rol[20],stuID[20];
		
		void put()
		{
	
			cout<<endl<<"Student detail are as follows ------------->> ";

			for(i=0;i<n;i++)
			{
				cout<<endl<<endl<<"Enter Student Name : "<<name;				
				cout<<endl<<"Student Id : "<<stuID[i];
				cout<<endl<<"Enter Student Roll Number : "<<rol[i];
			}	
		}
};

main()
{
	A obj[50];
			cout<<"Enter Array size : ";
			cin>>n;
	
			cout<<endl<<"Enter students details ------------->>";
			for(i=0;i<n;i++)
			{
				cin.get();
				cout<<endl<<"Enter Student Name : ";
				cin.getline(obj[i].name,100);
				cout<<endl<<"Enter Student Id : ";
				cin>>obj[i].stuID[i];
				cin.get();
				cout<<endl<<"Enter Student Roll Number : ";
				cin>>obj[i].rol[i];
			}	
	obj[50].put();
}
