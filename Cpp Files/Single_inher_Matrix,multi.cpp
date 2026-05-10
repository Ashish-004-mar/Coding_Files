#include<iostream>
using namespace std;

class Mat
{
	public:
		int a[50][50],b[50][50],i,j,k,r,c;
		void getDetails()
		{
			cout<<"Enter Number of Rows : ";
				cin>>r;
			cout<<"Enter Number of Columns : ";
				cin>>c;	
		}
};

class Rix:public Mat
{
	int mul[50][50];
	public:
		void putDetails()
		{
			cout<<"\nEnter "<<r*c<<" elements in 1st Matrix : ";		
			for(i=0;i<r;i++)
			{
				for(j=0;j<c;j++)
				{
					cin>>a[i][j];
				}
			}
			
			cout<<"\nEnter "<<r*c<<" elements in 2nd Matrix : ";		
			for(i=0;i<r;i++)
			{
				for(j=0;j<c;j++)
				{
					cin>>b[i][j];
				}
			}
			
			for(i=0;i<r;i++)
			{
				for(j=0;j<c;j++)
				{
					for(k=0;k<c;k++)
					{
						mul[i][j]=mul[i][j]+a[i][k]*b[k][j];
					}
				}
			}

			cout<<"\n1st Matrix is ------------------------> \n"<<endl;
			for(i=0;i<r;i++)
			{
				for(j=0;j<c;j++)
				{
					cout<<a[i][j]<<"\t";
				}
				cout<<"\n";
			}				

			cout<<"\n2nd Matrix is --------------------------> \n"<<endl;
			for(i=0;i<r;i++)
			{
				for(j=0;j<c;j++)
				{
					cout<<b[i][j]<<"\t";
				}
				cout<<"\n";
			}				
			
			cout<<"\nMultiplication of Matrix is ----------------------> \n"<<endl;
			for(i=0;i<r;i++)
			{
				for(j=0;j<c;j++)
				{
					cout<<mul[i][j]<<"\t";
				}
				cout<<"\n";
			}				
		}
};

main()
{
	Rix m1;
	m1.getDetails();
	m1.putDetails();
}
