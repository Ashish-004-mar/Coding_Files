package arrsort;

import java.io.*;
import java.util.Scanner;
import java.util.Arrays;

public class ArrSortDes 
{
    public static void main(String[] args) 
    {
        int n,i,j,temp;
        int a[]=new int[50];
        Scanner s=new Scanner(System.in);
        System.out.print("\nEnter the No. of elements to be stored : ");
	n=s.nextInt();
	System.out.print("\nEnter "+n+" Elements in Array : ");
	for(i=0;i<n;i++)
	{
            a[i]=s.nextInt();
	}
	System.out.print("\nArray Elements are as follows : \n");
	for (i=0;i<n;i++)
	{
            System.out.print(a[i]+"\t");
	}        
	for(i=0;i<n;i++)
	{
            for(j=0;j<n;j++)
            {
                if(a[j]<a[j+1])
                {
                    temp=a[j];
                    a[j]=a[j+1];
                    a[j+1]=temp;
                }
            }
	}
	System.out.print("\nSorted Array Elements are as follows : \n");
	for (i=0;i<n;i++)
	{
            System.out.print(a[i]+"\t");
	}        
    }
}