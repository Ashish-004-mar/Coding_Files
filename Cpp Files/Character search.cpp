#include<iostream>
using namespace std;
#include<string.h>
class character
{
	char a[1000],b;
	
	public:
		void getDetails()
		{
			cout<<endl<<"Enter a Sentence : ";
				cin.getline(a,1000);
			cout<<endl<<"Enter Character which is to be searched : ";
				cin>>b;		
		}
		void putDetails()
		{
			int i=0,c=0,l;
			l=strlen(a);
				if(strchr(a,b))
				{ 
					c[i]=0;
					while(a[i]!='\0')
					{
						i++;
					}
					c[i]=c[i]+1;
				}
			if(c[i]!=0)
			{
				cout<<"Character found."<<endl;
				cout<<"Character is Repeated "<<c[i]<<" times";
			}
			else
			{
				cout<<"Character Not Found."<<endl;
				cout<<"Character is Not Repeated";	
			}
		}
};

main()
{
	character obj;
	obj.getDetails();
	obj.putDetails();
}
