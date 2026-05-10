#include<iostream>
#include<string.h>
using namespace std;

main()
{
	int i,j,n;
	char ch[25];
	cout<<"Enter your Name : ";
		cin>>ch;
	n=strlen(ch);
		
	for(i=0;i<=n;i++)	
	{
		for(j=0;j<i;j++)
		{
			//cout<<ch[i];     // if we print I then we will get single Character in single row(j<=i)
			cout<<ch[j]	;	// if we print J then we will get two  Character in single row (in it loop will work till {j<i})
		}
		cout<<"\n";
	}
	return(0);
}
