#include<iostream>
using namespace std;
#include<string.h>

class merge
{
	char a[100],b[100],c[100],*d;
	public:
		void getDetail()
		{
			cout<<endl<<"Enter First Name : ";
				cin.getline(a,100);
			cout<<endl<<"Enter Middle Name : ";
				cin.getline(b,100);
			cout<<endl<<"Enter Last Name : ";
				cin.getline(c,100);			
		}
		void putDetail()
		{
			d=strcat(a," ");
			d=strcat(a,b);
			d=strcat(a," ");
			d=strcat(a,c);									
			cout<<endl<<"Full Name is : "<<d;
		}
};

main()
{
	merge obj;
	obj.getDetail();
	obj.putDetail();
}
