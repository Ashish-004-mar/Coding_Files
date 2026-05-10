#include<iostream>
using namespace std;
#include<string.h>
class word
{
	char a[1000],b[1000];
	
	public:
		void getDetails()
		{
			cout<<endl<<"Enter a Sentence : ";
				cin.getline(a,1000);
			cout<<endl<<"Enter Word which is to be searched : ";
				cin.getline(b,1000);		}
		void putDetails()
		{
			int count=0;
			for(int i=0;a[i]!='\0';i++)
			{
				if (strstr(a,b))
				{
					count++;				
				}
			}
			if(count!=0)
			{
				cout<<"String Found."<<endl;
				cout<<"String is repeated "<<count<<" times.";
			}
			else
			{
				cout<<"String Not Found."<<endl;
				cout<<"String is not repeated.";
			}
		}
};

main()
{
	word obj;
	obj.getDetails();
	obj.putDetails();
}
