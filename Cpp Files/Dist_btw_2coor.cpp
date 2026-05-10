#include<iostream>
using namespace std;
#include<math.h>

class Values
{
	public:
		double x,x1,y,y1;
	Values()
	{
		cout<<"Enter Coordinates (X,Y) of Point 1 : ";
			cin>>x>>y;
		cout<<"Enter Coordinates (X,Y) of Point 2 : ";
			cin>>x1>>y1;
	}
};

class Distance:public Values
{
	double dis;
	public:
		Distance()
		{
			dis=sqrt(pow((x-x1),2)+pow((y-y1),2));
			//dis=sqrt((x-x1)*(x-x1)+(y=y1)*(y-y1));
			cout<<"The Distance between (X,Y) and (X1,Y1) is "<<dis<<endl;
		}
};

main()
{
	Distance obj;
}
