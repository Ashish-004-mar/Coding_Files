#include<iostream>
using namespace std;

main()
{
	int n1,n2,i,max,min,a[100];
	
	cout<<"Enter Starting And Ending Point : ";
	cin>>n1>>n2;
	cout<<"\n Even Numbers : ";
	for(i=n1;i<=n2;i++)
	{
		if(i%2==0)
		{
			cout<<""<<i<<"\t";
		}
	}
	cout<<"\n Odd Numbers : ";
	for(i=n1;i<=n2;i++)
	{
		if(i%2!=0)
		{
			cout<<""<<i<<"\t";
		}
	}
	
	cout<<"\n\nEnter 10 numbers : ";
	for(i=0;i<10;i++)
	{
	cin>>a[i];
	}
		max=a[0];
		min=a[0];
	for(i=0;i<10;i++)
	{
	
		if(a[i]>max)
		{
			max=a[i];
		}
		if(a[i]<min)
		{
			min=a[i];
		}
	}
	cout<<"\nGreater Number is :"<<max<<"";
	cout<<"\nMinimum Number is :"<<min<<"";
	
	cout<<"\n\nEnter two Numbers : ";
	cin>>n1>>n2;
	
	if(n1>n2)
	{
		cout<<""<<n1<<" is greater number.";
	}
	else if(n2>n1)
	{
		cout<<""<<n2<<" is greater number.";
	}
	else
	{
		cout<<"Both numbers are equal.";
	}
}
