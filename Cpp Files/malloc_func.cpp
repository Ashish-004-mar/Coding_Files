// DMA - dynamic memory allocation. // malloc = malloc(n*sizeof(int *)
// calloc, realloc, free

#include<iostream>
#include<stdlib.h>
using namespace std;

main()
{
	int *p,n,i;
	cout<<"Enter the number of elements to be stored : ";
	cin>>n;
	p=(int *)malloc(n*sizeof(int));
	for(i=1;i<=n;i++)
	{
		cin>>p[i];
	}
	cout<<"The stored values are : ";
	for(i=1;i<=n;i++)
	{
		cout<<p[i]<<endl;
	}
	
	free(p);

	cout<<"The stored values after Free : ";
	for(i=1;i<=n;i++)
	{
		cout<<p[i]<<endl;
	}
	
/*	cout<<"Enter the no. of new elements to be stored : ";
	cin>>n;
	p=(int *)realloc(p,n*sizeof(int));
	for(i=1;i<=n;i++)
	{
		cin>>p[i];
	}
	cout<<"The stored values are : ";
	for(i=1;i<=n;i++)
	{
		cout<<p[i]<<endl;
	}
	
	free(p);
	*/
}
