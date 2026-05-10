#include<iostream>
using namespace std;

class Number
{
	public:
		int n,n1;
	Number()
	{
		cout<<"Enter two Numbers : ";
		cin>>n>>n1;
	}
};

class LCMandHCF:public Number
{
	int res;
	public:
		LCMandHCF()
		{
			res=n*n1;
			while(n!=n1)
			{
				if(n>n1)
				{
					n=n-n1;
				}
				else
				{
					n1=n1-n;
				}
			}
			cout<<"HCF of Given Numbers is "<<n<<endl;
			cout<<"LCM of Given Numbers is "<<res/n<<endl;
		}
};

main()
{
	LCMandHCF obj;
}
