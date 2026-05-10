#include<iostream>
using namespace std;

class s
{
	char a[100],b[100],d[100];
	int i;
	public:
		void getDetails ()
		{
			cout<<endl<<"Enter Your Name : ";
			cin.getline(a,100);
		}
		
		void putDetails()
		{
			int c=0;
			for(i=0;a[i]!='\0';i++)
			{
				b[i]=a[i];
				c++;
			}
				cout<<endl<<"Your Copied string is : ";
			for(i=0;a[i]!='\0';i++)
			{
				cout<<b[i];	
			}
				cout<<endl<<"Your Reverse string is : ";
			for(b[i]='\0';i>=0;i--)
			{
				if(b[i]=='\0')
				{
					b[i]=b[i+1];
				}
				d[i]=b[i];
				cout<<d[i];				
			}
		}
};

main()
{
	s obj;
	obj.getDetails();
	obj.putDetails();
}
