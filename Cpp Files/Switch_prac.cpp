#include<iostream>
using namespace std;

class Person
{
	int age;
	public:
		void getDetails()
		{
			cout<<"Enter an Age : ";
			cin>>age;
		}
		void Display()
		{
			switch(age)
			{
				case 0 :
				case 1 :
				case 2 :
				case 3 :
				case 4 :
				case 5 :
				case 6 :
				case 7 :
				case 8 :
				case 9 :
				case 10 :
				case 11 :
				case 12 :
								cout<<"Person is Child."<<endl;
					break;
				case 13 :
				case 14 :
				case 15 :
				case 16 :
				case 17 :
				case 18 :
				case 19 :
								cout<<"Person is Teenager."<<endl;
					break;
				default :
								cout<<"Person is Young."<<endl;	
			}
		}
};

main()
{
	Person p1;
	p1.getDetails();
	p1.Display();
}
