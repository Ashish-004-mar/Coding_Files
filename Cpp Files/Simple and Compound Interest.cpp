//Compound and Simple Interest

#include<iostream>
using namespace std;
#include<conio.h>
#include<math.h>

class SI
{
	float p,r,t,si;
	public:
		void getSI(float pa,float ra,float ti)
		{
			p=pa;
			r=ra;
			t=ti;
			si=(p*r*t)/100;
			cout<<"Simple Interest is "<<si;
		}
};

class CI
{
	float p,r,t,ci;
	public:
		void getCI(float pa,float ra,float ti)
		{
			p=pa;
			r=ra;
			t=ti;
			ci=p*pow((1+r/100),t);
			cout<<"Compound Interest is "<<ci;
		}
};

main()
{
	SI s;
	CI c;
	int ch;
	float pa,rt,te;
	char ch1;
	do
	{
		cout<<"\nChoices --------------------------->\n";
		cout<<"\n1.Simple Interest\n2.Compound Interest\n";
		cout<<"\nEnter your Choice : ";
		cin>>ch;
		switch(ch)
		{
			case 1:
					cout<<"\nEnter Principal Amount : ";
					cin>>pa;
					cout<<"\nEnter Rate of Interest : ";
					cin>>rt;
					cout<<"\nEnter Time in years : ";
					cin>>te;
					s.getSI(pa,rt,te);
				break;	
			case 2:
					cout<<"\nEnter Principal Amount : ";
					cin>>pa;
					cout<<"\nEnter Rate of Interest : ";
					cin>>rt;
					cout<<"\nEnter Time in years : ";
					cin>>te;
					c.getCI(pa,rt,te);
		}
		cout<<"\n\nDo You Want To Continue (Y/N) : ";
		ch1=getche();
	}while(ch1=='Y' || ch1=='y');
}
