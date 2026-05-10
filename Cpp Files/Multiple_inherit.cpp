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

class FourWheeler:public Vehicle
{
	cout<<"Its a Four Wheeler."<<endl;
};

class Car:public FourWheeler
{
	cout<<"Its a Car."<<endl;
};



main()
{
	Car c1;
}
