//Voting

#include<iostream>
using namespace std;

class Voting
{
	int age;
	public:
		void Vote(int ag)
		{
			age=ag;
			if(age>=18)
			{
				cout<<"\nPerson is Elegible for Voting.";
			}
			else
			{
				cout<<"\nPerson is Not Elegible for Voting.";
			}
		}
};

main()
{
	Voting v;
	int ag;
	cout<<"\nEnter Your Age : ";
	cin>>ag;
	v.Vote(ag);
}
