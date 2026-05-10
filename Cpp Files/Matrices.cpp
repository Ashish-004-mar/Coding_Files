#include<iostream>
#include<stdlib.h>
using namespace std;

main()
{
	int a1[200][200],b1[200][200],i,j,k,r,c,r1,c1,sum[200][200],mul[200][200],sd=0,sd1=0,ad=0,ad1=0,bd=0,bd1=0;

	/*cout<<"\n Enter number of Rows : ";
	cin>>r;
	cout<<"\n Enter number of Columns : ";
	cin>>c;
								
	cout<<"\n Enter "<<r*c<<" elements in 1st matrix : ";
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			cin>>a1[i][j];
		}
	}
	
	cout<<"\n Enter "<<r*c<<" elements in 2nd matrix : ";
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			cin>>b1[i][j];
		}
	}
	
	cout<<"\n 1st matrix\n";
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			cout<<""<<a1[i][j]<<"\t";
		}
		cout<<"\n";
	}
	
	cout<<"\n 2nd matrix\n";
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			cout<<""<<b1[i][j]<<"\t";
		}
		cout<<"\n";		
	} */
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

	cout<<"\n";
	cout<<"\n";
	
	cout<<"\n Enter number of Rows : ";
	cin>>r;
	cout<<"\n Enter number of Columns : ";
	cin>>c;
	
	cout<<"\n Enter "<<r*c<<" elements in 1st matrix : ";
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			cin>>a1[i][j];
			    if(i==j)
			    {
			         sd=sd+a1[i][j];
				}
				if(i>j)
				{
					bd=bd+a1[i][j];		
				}
				if(i<j)
				{
					ad=ad+a1[i][j];		
				}
			
			
		}
	}
	
	cout<<"\n Enter "<<r*c<<" elements in 2nd matrix : ";
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			cin>>b1[i][j];			
			sum[i][j]=a1[i][j]+b1[i][j];
				if(i==j)
				{
			     	 sd1=sd1+b1[i][j];
				}
				if(i>j)
				{
					bd1=bd1+b1[i][j];		
				}
				if(i<j)
				{
					ad1=ad1+b1[i][j];		
				}			
		}
	}
	
	cout<<"\n 1st matrix\n";
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			cout<<""<<a1[i][j]<<"\t";
		}
		cout<<"\n";
	}

	cout<<"\n Sum of Diagonal Matrix is :"<<sd;
	cout<<"\n Sum of Below Diagonal Matrix is :"<<bd;
	cout<<"\n Sum of Above Diagonal Matrix is :"<<ad;
				
	cout<<"\n\n 2nd matrix\n";
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			cout<<""<<b1[i][j]<<"\t";
		}
		cout<<"\n";		
	}

	cout<<"\n Sum of Diagonal Matrix is :"<<sd1;
	cout<<"\n Sum of Below Diagonal Matrix is :"<<bd1;
	cout<<"\n Sum of Above Diagonal Matrix is :"<<ad1;


	cout<<"\n\n Sum of Matrices\n";
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			cout<<""<<sum[i][j]<<"\t";
		}
		cout<<"\n";		
	}
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

	/*cout<<"\n";
	cout<<"\n";
	
	cout<<"\n Enter number of Row and column of 1st matrix : ";
	cin>>r>>c;
	cout<<"\n Enter number of Row and column of 2nd matrix : ";
	cin>>r1>>c1;
	
	cout<<"\n Enter "<<r*c<<" elements in 1st matrix : ";
	
	for(i=1;i<=r;i++)
	{
		for(j=1;j<=c;j++)
		{
			cin>>a1[i][j];
		}
	}
	
	cout<<"\n Enter "<<r1*c1<<" elements in 2nd matrix : ";
	
	for(i=1;i<=r1;i++)
	{
		for(j=1;j<=c1;j++)
		{
			cin>>b1[i][j];
			sum[i][j]=a1[i][j]+b1[i][j];
		}
	}
	if (c==r1)
	{
		
	  for(i=1;i<=r;i++)
	  {
		 for(j=1;j<=c1;j++)
		 {
			for(k=1;k<=c1;k++)
			{
				mul[i][j]=mul[i][j]+a1[i][k]*b1[k][j];
			}
		 }
 	  } 
	}
	cout<<"\n 1st matrix\n";
	
	for(i=1;i<=r;i++)
	{
		for(j=1;j<=c;j++)
		{
			cout<<a1[i][j]<<"\t";
		}
		cout<<"\n";
	}
	
	cout<<"\n 2nd matrix\n";
	
	for(i=1;i<=r1;i++)
	{
		for(j=1;j<=c1;j++)
		{
			cout<<b1[i][j]<<"\t";
		}
		cout<<"\n";		
	}

	cout<<"\n Sum of Matrix\n";
	
	for(i=1;i<=r;i++)
	{
		for(j=1;j<=c;j++)
		{
			cout<<sum[i][j]<<"\t";
		}
		cout<<"\n";		
	}
	
	if (c==r1)
	{
		cout<<"\n Multiplication of Matrix\n";
	
		for(i=1;i<=r;i++)
		{
			for(j=1;j<=c1;j++)
			{
				cout<<mul[i][j]<<"\t";
			}
			cout<<"\n";		
		}
	}
	else
	{
		cout<<"\nMultiplicaton of Matrices does not exit because(Column of 1st matrix is not equal to the row of 2nd matrix),i.e (c!=r1).";
	}*/
	
}
