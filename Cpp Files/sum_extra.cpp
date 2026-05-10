#include<iostream>
using namespace std;

class D
{
	int a,b;
	char a1[10]="aman",b1[10]="rohan";
	float a2,b2;
	public:
		void getDetails(int c,int d,float c1,float d1)
		{
			a=c;
			b=d;
			a2=c1;
			b2=d1;
		}
		void dosum()
		{
			cout<<"Sum of 2 Integer Numbers "<<a+b<<endl;
			cout<<"Sum of an Integer Number and a Character(String) "<<a+a1<<endl;
			//cout<<"Sum of 2 Characters(Strings) "<<(a1b1)<<endl;
			cout<<"Sum of an Integer and a float Number "<<a+a2<<endl;
			cout<<"Sum of 2 float Numbers "<<a+b<<endl;
			//cout<<"Sum of a float Number and a Character(String) "<<a2+a1<<endl;
			//cout<<"Sum of an Integer Number and a Character(String) and a float number"<<a+a1+a2<<endl;
		}		
};

main()
{
	D obj;
	int a,b;
	float a2,b2;
	
	cout<<"Enter 2 Integer and 2 Float Numbers : ";
	cin>>a,b,a2,b2;
	obj.getDetails(a,b,a2,b2);
	
	obj.dosum();
}
