#include<iostream>  //Q1
using namespace std;
/*
class D
{
	public:
		int a,lr,b,c;
		void get()
		{
			cout<<"Enter Three Numbers : ";
			cin>>a>>b>>c;
		}
		void put()
		{
			lr=(a>b)?((a>c)?a:c):((b>c)?b:c);
			cout<<endl<<"Largest Number is "<<lr<<".";
		}
};

main()
{
	D obj;
	obj.get();
	obj.put();
}
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


class D                  //  Q4
{
	int n,sum=0,i=1,a[100];
	public:
		void get()
		{
			cout<<"Enter how many numbers to be stored : ";
			cin>>n;
		}
		void put()
		{
				while(i<=n)
				{
					cin>>a[i];
					if(a[i]%2==0)
					{
						sum=sum+a[i];
					}
					i++;
				}
			cout<<endl<<"Sum of Even Numbers is "<<sum<<".";
		}
};

main()
{
	D obj;
	obj.get();
	obj.put();
}*/
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

class C     //Q5
{
	int n,i,res;
	
	public:
		void get()
		{
			cout<<"Enter Number Whose Table you need : ";
			cin>>n;
		}
		void put()
		{
			for(i=1;i<=10;i++)
			{
				res=i*n;
				cout<<endl<<res;
			}
		}
};

main()
{
	C obj;
	obj.get();
	obj.put();
}
