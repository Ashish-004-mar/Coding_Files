#include<iostream>				//Herarcical Inheritance
using namespace std;

class Vehicle
{
	public:
		Vehicle()
		{
			cout<<"Its a Vehicle."<<endl;
		}
};

class Electric:public Vehicle
{
	public:
		Electric()
		{
			cout<<"Its an Electic Vehicle."<<endl;
		}
};

class Petrol:public Vehicle
{
	public:
		Petrol()
		{
			cout<<"Engine uses Petrol to Work."<<endl;
		}
}

class Diesel:public Vehicle
{
	public:
		Diesel()
		{
			cout<<"Engine uses Diesel to Work."<<endl;
		}
}

class Car:public Electric
{
	public:
		cout<<"Its a Four Wheeler Vehicle."<<endl;
};

class Car1:public Petrol
{
	public:
		cout<<"Its a Four Wheeler Vehicle."<<endl;	
};

class Motorbike:public Electric
{
	public:
		cout<<"Its a Two Wheeler Vehicle."<<endl;	
};

class Motorbike1:public Petrol
{
	public:
		cout<<"Its a two Wheeler Vehicle."<<endl;	
};

class Truck:public Diesel
{
	
};

class Bus:public Diesel
{
	
};

main()
{
	
}
