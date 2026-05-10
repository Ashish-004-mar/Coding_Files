#include<iostream>
using namespace std;
#include<string.h>

class reverse
{
	char a[100],*b;
	public:
		void getDetail()
		{
			cout<<endl<<"Enter a Name : ";
			cin.getline(a,100);
		}
		void putDetail()
		{
			b=strrev(a);
			cout<<endl<<"Reverse is : "<<b;
		}
};

main()
{
	reverse obj;
	obj.getDetail();
	obj.putDetail();
}
