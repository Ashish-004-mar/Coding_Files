#include<iostream.h>
#include<conio.h>

void main()
{
   int a[100],i,n,loc;
   clrscr();

   cout<<"Enter Array Size : ";
   cin>>n;

   cout<<"Enter "<<n<<" Elements in Array : ";

   for(i=0;i<n;i++)
   {
     cin>>a[i];
   }

   cout<<"Enter Location for Delete : ";
   cin>>loc;

   for(i=loc;i<n;i++)
   {
      a[i]=a[i+1];
   }

   cout<<"Updated Array : ";
   for(i=0;i<n;i++)
   {
      cout<<a[i]<<"\t";
   }
}