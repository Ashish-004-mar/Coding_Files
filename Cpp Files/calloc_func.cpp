#include<iostream>
#include<stdlib.h>
using namespace std;

main()
{
	int *p,n,i;
	cout<<"Enter the number of elements to be stored : ";
	cin>>n;
	
	cout<<"Enter "<<n<<" Elements : ";
	
	p=(int *)calloc(n,sizeof(int));
	for(i=1;i<=n;i++)
	{
		cin>>p[i];
	}
	cout<<"The stored values are :\n";
	for(i=1;i<=n;i++)
	{
		cout<<p[i]<<endl;
	}
}
