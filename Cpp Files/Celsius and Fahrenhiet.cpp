//Celsius and Fehrenhiet  F=1.8*C+32

#include<conio.h>
#include<iostream>
using namespace std;

class Fahrenhiet
{
	float c,f;
	public:
		void getFahrenhiet(float a)
		{
			c=a;
			f=1.8*c+32;
			cout<<"\nTemperature in Fahrenhiet is "<<f;
		}
};

class Celsius
{
	float c,f;
	public:
		void getCelsius(float b)
		{
			f=b;
			c=(f-32)/1.8;
			cout<<"\nTemperature in Celsius is "<<c;
		}	
};

main()
{
	Fahrenhiet f1;
	Celsius c1;
	
	int ch;
	float cel,fah;
	char ch1;
	
	do
	{
		cout<<"\nChoices -------------------------->\n";
		cout<<"\n1.Celsius to Fahrenhiet\n2.Fahrenhiet to Celsius\n";
		cout<<"\nEnter your Choice : ";
		cin>>ch;
		switch(ch)
		{
			case 1:
					cout<<"\nEnter temperature in Celsius : ";
					cin>>cel;
					f1.getFahrenhiet(cel);
				break;
			case 2:
					cout<<"\nEnter temperature in Fahrenhiet : ";
					cin>>fah;
					c1.getCelsius(fah);
		}
		cout<<"\n\nDo You Want To Continue (Y/N) : ";
		ch1=getche();
	}while(ch1=='Y' || ch1=='y');
}
