#include<iostream>
using namespace std;

class Vehicle
{
	public:
	Vehicle()
	{
		cout<<"Its a Vehicle."<<endl;		
	}
};

class FourWheeler
{
	public:
	FourWheeler()	
	{
		cout<<"Its a Four Wheeler."<<endl;		
	}
};

class Car:public FourWheeler,Vehicle
{
	public:
	Car()
	{
		cout<<"Its a Car."<<endl;		
	}
};

main()
{
	Car c1;
}
