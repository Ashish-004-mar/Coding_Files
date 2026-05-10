#include<iostream>
using namespace std;
						// Multiplication, Addition, Copy 
class M
{
	int i,j,k,r1,c1,r,c,a[100][100],b[100][100],d[100][100],s[50][50],s1[50][50],mul[100][100];
	public:
		void get()
		{
			cout<<"Enter number of Rows and Columns for 1st Matrix  : ";
			cin>>r>>c;
			cout<<"Enter number of Rows and Columns for 2nd Matrix  : ";
			cin>>r1>>c1;
		}
		void put()
		{
			cout<<"Enter "<<r*c<<" elements in Matrix : \n ";
			
			for(i=0;i<r;i++)
			{
				for(j=0;j<c;j++)
				{
					cin>>a[i][j];
					b[i][j]=a[i][j];
					s[i][j]=a[i][j]+b[i][j];
				}
			}
		cout<<"Enter "<<r1*c1<<" elements in Matrix : \n ";			
		
			for(i=0;i<r1;i++)
			{
				for(j=0;j<c1;j++)
				{
					cin>>d[i][j];
					s1[i][j]=d[i][j]+a[i][j]+b[i][j];
				}
			}
			
		if(c==r1)
		{
		
			for(i=0;i<r;i++)
			{
				for(j=0;j<c1;j++)
				{
					for(k=0;k<c1;k++)
					{
							mul[i][j]=mul[i][j]+a[i][k]*d[k][j];
					}
				}
			}
		}
			cout<<"\n Matrix 1st is as Follows : \n";
			
			for(i=0;i<r;i++)
			{
				for(j=0;j<c;j++)
				{
					cout<<a[i][j]<<"\t";
				}
			    cout<<"\n";
			}
			cout<<"\n Copy Matrix is as Follows : \n";
			
			for(i=0;i<r;i++)
			{
				for(j=0;j<c;j++)
				{
					cout<<b[i][j]<<"\t";
				}
			    cout<<"\n";
			}
			cout<<"\n Matrix 2nd is as Follows : \n";
			
			for(i=0;i<r1;i++)
			{
				for(j=0;j<c1;j++)
				{
					cout<<d[i][j]<<"\t";
				}
			    cout<<"\n";
			}
		cout<<endl<<"Sum of 1st and Copy Matrix is : \n";
			for(i=0;i<r;i++)
			{
				for(j=0;j<c;j++)
				{
					cout<<s[i][j]<<"\t";
				}
				cout<<"\n";
			}
		
		cout<<endl<<"Sum of All three Matrix is : \n";		
			for(i=0;i<r1;i++)
			{
				for(j=0;j<c1;j++)
				{
					cout<<s1[i][j]<<"\t";
				}
				cout<<"\n";				
			}
			
		cout<<endl<<"Multiplication of 1st and 2nd Matrix is : \n";		
		
			for(i=0;i<r;i++)
			{
				for(j=0;j<c1;j++)
				{
					cout<<mul[i][j]<<"\t";
				}
				cout<<"\n";				
			}

		}
};

main()
{
	M obj;
	obj.get();
	obj.put();
}
