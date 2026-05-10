#include<iostream>
using namespace std;

class Number
{
	public:
		int n1,n;
		Number()
		{
			cout<<"Enter two numbers : ";
			cin>>n>>n1;
		}
};

class HCF:public Number
{
	int hcf,i;
	public:
		HCF()
		{
			while(n!=n1)
			cout<<"HCF of "<<n<<" and "<<n1<<" is "<<hcf<<endl;
		}
};

class LCM:public Number
{
	int i,lcm,lr;
	public:
		LCM()
		{
			if(n>n1)
			{
				lr=n;			
			}
			else
			{
				lr=n1;
			}			
				for(i=lr;i<=n*n1;i++)
				{
					if(i%n==0 && i%n1==0)
					{
						lcm=i;
					}
				}
				cout<<"LCM of "<<n<<" and "<<n1<<" is "<<lcm<<endl;
		}
};

main()
{
	HCF h1;
	LCM l1;
}
