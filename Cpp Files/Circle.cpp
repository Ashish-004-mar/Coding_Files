#include<iostream>
using namespace std;

class Circle
{
	private:
		double radius;
		
	public:
		void setRadius(double r)
		{
			radius=r;
		}
		double getRadius()	
		{
			return(radius);
		}
		double getArea()
		{
			return(radius*radius*3.14);
		}
		double getCircumference()
		{
			return(2*3.14*radius);
		}
		double getDiameter()
		{
			return(2*radius);
		}
};

main()
{
	double a,res;
	Circle c;
	cout<<"Enter Radius : ";
	cin>>a;
	c.setRadius(a);
	res=c.getRadius();
	cout<<endl<<res;
	res=c.getDiameter();
	cout<<endl<<res;
	res=c.getCircumference();
	cout<<endl<<res;
	res=c.getArea();
	cout<<endl<<res;
}
