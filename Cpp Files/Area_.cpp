#include<iostream>
using namespace std;

class Area
{
	int a,b,a1,b1,si,ra,ba;
	float c,d,c1,d1;
	public:
			void getDetails()
			{
				a=20;
				b=40;
			}
			void getDetails(float r)
			{
				c=r;
			}
			void getDetails(int l,int br)
			{
				a1=l;
				b1=br;
			}
			void getDetails(int s)
			{
				si=s;
			}
			void getDetails(float b,float h)
			{
				c1=b;
				d1=h;
			}
			void getDetails(int r,int bs,float m)
			{
				ra=r;
				ba=bs;
				d=m;
			}
			
			int sum()
			{
				return(a+b);
			}
			float areaCircle()
			{
				return(3.14*c*c);
			}
			int areaRect()
			{
				return(a1*b1);
			}
			int areaSq()
			{
				return(si*si);
			}
			float areaTri()
			{
				return(1*(c1*d1)/2);
			}
			float Mul()
			{
				return(float((ra+ba)*d));
			}
		
};

main()
{
	Area obj;
	int as,wd,ch;
	float cv,bn;
	char ans;
	
	do
	{
		cout<<endl<<"Choices-------------------->"<<endl;
		cout<<"\n1.Sum of Numbers \n2.Area of Circle \n3.Area of Rectangle \n4.Area of Square \n5.Area of Triangle \n6.Multiplication of Numbers"<<endl;
		cout<<"\nEnter your Choice : ";
		cin>>ch;
		
		switch(ch)
		{
			case 1:
							obj.getDetails();
							cout<<"Sum of 2 Numbers is "<<obj.sum()<<endl;
				break;
			case 2: 
							cout<<"\nEnter Radius of Circle : ";
							cin>>cv;
							obj.getDetails(cv);
							cout<<"Area of Circle is "<<obj.areaCircle()<<endl;
				break;
			case 3: 
							cout<<"\nEnter Length and Breadth of Rectangle : ";
							cin>>as>>wd;
							obj.getDetails(as,wd);
							cout<<"Area of Rectangle is "<<obj.areaRect()<<endl;
				break;
			case 4:
							cout<<"\nEnter side of a Square : ";
							cin>>as;
							obj.getDetails(as);
							cout<<"Are of Squarte is "<<obj.areaSq()<<endl;
				break;
			case 5:
							cout<<"\nEnter Base and Height of  Triangle : "	;
							cin>>cv>>bn;
							obj.getDetails(cv,bn);
							cout<<"Area of triangle is "<<obj.areaTri()<<endl;
				break;
			case 6:
							cout<<"\nEnter 3 Numbers(2 numbers should be integer and 1 Numbers should be float) : ";
							cin>>as>>wd>>cv;
							obj.getDetails(as,wd,cv);
							cout<<"Multiplication of 3 Numbers is "<<obj.Mul()<<endl;
				break;
			default :
							break;																	
		}
		cout<<"\nDo you want to Continue : (Y/N) : ";
		cin>>ans;
	}while(ans=='y' || ans=='Y');
}
