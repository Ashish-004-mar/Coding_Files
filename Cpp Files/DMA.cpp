// DMA - dynamic memory allocation. // malloc = malloc(n*sizeof(int *)
// calloc, realloc, free

#include<iostream>
#include<stdlib.h>
using namespace std;

main()
{
	int *p,*q,n,i;
	cout<<"Enter the number of elements to be stored : ";
	cin>>n;
	
	cout<<"Enter "<<n<<" Elements : ";
	
	p=(int *)malloc(n*sizeof(int));
	for(i=1;i<=n;i++)
	{
		cin>>p[i];
	}
	cout<<"The stored values are :\n";
	for(i=1;i<=n;i++)
	{
		cout<<p[i]<<endl;
	}
	
	cout<<"Enter the no. of new size of elements to be stored : ";
	cin>>n;
	q=(int *)realloc(p,n*sizeof(int));
	cout<<"Enter "<<n<<" elements ";
	for(i=1;i<=n;i++)
	{
		cin>>q[i];
	}
	cout<<"The stored values are : ";
	for(i=1;i<=n;i++)
	{
		cout<<q[i]<<endl;
	}
	
	free(p);
	free(q);
}
