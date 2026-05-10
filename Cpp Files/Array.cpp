#include<iostream>
using namespace std;

main()
{
	int a[100],b[100],sum=0,t,i,j,mul=1,lr,s_lr,m,s_m;
	
	cout<<"Enter no of Terms : ";
	cin>>t;
	cout<<"\n Enter "<<t<<" Elements in 1st Array : ";
	
	for(i=0;i<t;i++)
	{
		cin>>a[i];
	}

	cout<<"\n Enter "<<t<<" Elements in 2nd Array : ";
	
	for(i=0;i<t;i++)
	{
		cin>>b[i];
	}
	
	for(i=0;i<t;i++)
	{
		sum=sum+a[i]+b[i];
		mul=mul*a[i]*b[i];
	}
	cout<<"\n Sum of elements of both Arrays are : "<<sum;
	cout<<"\n Multiplication of elements of both Arrays are : "<<mul;
	
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

	cout<<"\n";
	cout<<"\n";
	
	cout<<"Enter no of Terms : ";
	cin>>t;
	cout<<"\n Enter "<<t<<" Elements in 1st Array : ";
	
	for(i=0;i<t;i++)
	{
		cin>>a[i];
	}
		
	lr=a[0];
	s_lr=a[0];
	
	for(i=0;i<t;i++)
	{
		if(a[i]>lr)
		{
			s_lr=lr;
			lr=a[i];
		}
		else if (a[i]>s_lr && a[i]<lr)
		{
			s_lr=a[i];
		}
	}
	
	cout<<"\n Largest : "<<lr;
	cout<<"\n Second Largest : "<<s_lr;
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

	cout<<"\n";
	cout<<"\n";
	
	cout<<"Enter no of Terms : ";
	cin>>t;
	cout<<"\n Enter "<<t<<" Elements in 1st Array : ";
	
	for(i=0;i<t;i++)
	{
		cin>>a[i];
	}
		
	m=a[0];
	s_m=a[0];
	
	for(i=0;i<t;i++)
	{
		if(a[i]<m)
		{
			s_m=m;
			m=a[i];
		}
		else if (a[i]<s_m && a[i]>m)
		{
			s_m=a[i];
		}
	}
	
	cout<<"\n Minimum : "<<m;
	cout<<"\n  Second Minimum : "<<s_m;
}
