//Even or Odd

#include<iostream>
using namespace std;

class Number
{
	int num;
	public:
		void getNumber(int n)
		{
			num=n;
			if(num%2==0)
			{
				cout<<"\n"<<num<<" is Even Number.";
			}
			else
			{
				cout<<"\n"<<num<<" is Odd Number.";
			}
		}
};

main()
{
	Number n1;
	int n;
	cout<<"\nEnter any Number : ";
	cin>>n;
	n1.getNumber(n);
}
