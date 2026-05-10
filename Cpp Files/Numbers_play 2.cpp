#include<iostream>
using namespace std;

class N
{
	int num,n1;
	public:
		void get()
		{
			cout<<"Enter a Number : ";
			cin>>num;
			n1=num;
		}
		void display()
		{
			int i,s=0;
			cout<<endl<<"Fators of Given Number is : ";	
			
			for(i=1;i<num;i++)
			{
				if(num%i==0)
				{
					cout<<i<<"\t";
					s=s+i;
				}
			}
			if(n1==s)
			{
				cout<<endl<<"The Entered number is a Perfect Number.";
			}
			else
			{
				cout<<endl<<"The Entered number is not a Perfect Number.";				
			}
		}
		
};

main()
{
	N obj;
	obj.get();
	obj.display();
}
