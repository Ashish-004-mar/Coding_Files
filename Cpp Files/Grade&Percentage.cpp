#include<iostream>
using namespace std;

class stu
{
	char gr;
	int per;
	
		public:
			char getper(char grade)			
			{
				gr=grade;
				return (gr);
			}
			
			int getgr(int percentage)			
			{
				per=percentage;
				return (per);
			}
};

main()
{
	stu s;
	int ch,r,p1;
	char g,g1;
	
		cout<<endl<<"Choose a choice from the given below options --------> \n "<<endl;
		cout<<"1.Find percentage using Grade. \n 2. Find grade using Percentage."<<endl;
		cout<<endl<<"What is your Choice : ";
		cin>>ch;

		if(ch==1)		
		{
			cout<<endl<<"Enter your Grade from A to E : ";
			cin>>g;
			g1=s.getper(g);
			switch(g1)
			{
				case 'A' : case 'a': 
							cout<<endl<<"Percentage is between 100-85"<<endl;
						break;
				case 'B' : case 'b': 
							cout<<endl<<"Percentage is between 84-70"<<endl;
						break;
				case 'C' : case 'c': 
							cout<<endl<<"Percentage is between 69-55"<<endl;
						break;
				case 'D' : case 'd': 
							cout<<endl<<"Percentage is between 54-45"<<endl;
						break;
				case 'E' : case 'e': 
							cout<<endl<<"Percentage is between 44-33"<<endl;
						break;
						
				default : 		
							cout<<endl<<"FAIL"<<endl;
			}
		}
		
		else if(ch==2)
		{
			cout<<endl<<"Enter Percentage from 0 to 100 : ";
			cin>>r;
			p1=s.getgr(r);
			
			if(p1<0 && p1>100)
			{
				cout<<"Invalid Percentage"<<endl;
			}
			else
			{
				switch(p1/10)
				{
					case 10 : 
								cout<<endl<<"Grade is A++"<<endl;
							break;
					case 9 :
								cout<<endl<<"Grade is A+"<<endl;
							break;
					case 8 : 
								cout<<endl<<"Grade is A"<<endl;
							break;
					case 7 :
								cout<<endl<<"Grade is B"<<endl;
							break;
					case 6 :
								cout<<endl<<"Grade is C"<<endl;
							break;
					case 5 :
								cout<<endl<<"Grade is D"<<endl;
							break;							
					case 4 :
								cout<<endl<<"Grade is E"<<endl;
							break;							
							
					default : 		
								cout<<endl<<"Grade is F or below than F (means FAIL)"<<endl;				
				}
			}
		}
		
		else
		{
			cout<<endl<<"Entered Wrong Choice.";
		}
}
