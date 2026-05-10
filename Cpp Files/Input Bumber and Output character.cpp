//Input Number and get Output as Character

#include<iostream>
using namespace std;

class Special
{
	int n;
	public:
		Special(int n1)
		{
			n=n1;
			if(n<=9)
			{
				cout<<"\nEntered value is a Digit.\nDigit is "<<n;
			}
			else if((n>=65 && n<=90) || (n>=122 && n<=122))
			{
				cout<<"\nEnter Value is Alphabet.\nAlphabet is "<<(char) n;
			}
			else
			{
				cout<<"\nEnter Value is a Special Character.\nSpecial Character is "<<(char) n;
			}
		}
};

main()
{
	int a;
	cout<<"\nEnter a Value : ";
	cin>>a;
	Special s(a);
}
