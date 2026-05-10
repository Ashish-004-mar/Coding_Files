#include<iostream>			// Operator Overloading
using namespace std;
#define i -1

class Over
{
	int re,im;
	public:
		void getDetails()
		{
			cout<<"Enter a Real Number : ";
			cin>>re;
			cout<<"Enter an Imaginary Number : ";
			cin>>im;			
		}
		void putDetails()
		{
			cout<<"\nSum of Real and Imaginary Number is "<<re+(im*i);
			cout<<"\nProduct of Real and Imaginary Number is "<<re*(im*i);
			if(re>im)
			{
			cout<<"\nDifference of Real and Imaginary Number is "<<re-(im*i);
			cout<<"\nQuotient of Real and Imaginary Number is "<<re/(im*i);							
			}
			else
			{
			cout<<"\nDifference of Real and Imaginary Number is "<<(im*i)-re;
			cout<<"\nQuotient of Real and Imaginary Number is "<<(im*i)/re;	
			}
		}
};

main()
{
	Over obj;
	obj.getDetails();
	obj.putDetails();
}
