#include<iostream>
using namespace std;

int a,b;

class K
{
	public:
		void get();
		void show();
};

void K::get()
{
	cout<<"Enter two Values : ";
	cin>>::a>>::b;
}

void K::show()
{
	cout<<"First Number is "<<::a<<"\nSecond Number is "<<::b;
	
	if(a%2==0 && b%2==0)
	{
		cout<<endl<<"Both numbers are Even.";
	}
	else if(a%2==0 && b%2!=0)
	{
		cout<<endl<<a<<" is Even & "<<b<<" is Odd.";
	}
	else if(a%2!=0 && b%2==0)
	{
		cout<<endl<<a<<" is Odd & "<<b<<" is Even.";
	}
	else
	{
		cout<<endl<<"Both are Odd.";
	}
	
}

main()
{
	K obj;
	obj.get();
	obj.show();
}
