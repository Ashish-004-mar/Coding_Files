#include<iostream>
using namespace std;
#include<string.h>

class length
{
	char a[100],b[100],c[100],*d,*g;
	int len,len1;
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
			len=strlen(d);
			cout<<endl<<"Your Name has "<<len<<" number of Characters.(Including Space)";
			a[100]=new char a[];
			g=strcat(a,b);
			g=strcat(a,c);
			len1=strlen(g);
			cout<<endl<<"Your Name has "<<len1<<" number of Characters.(Excluding Space)";			
		}
};

main()
{
	length obj;
	obj.getDetail();
	obj.putDetail();
}
