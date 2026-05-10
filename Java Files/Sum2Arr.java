import java.io.*;
import java.util.Scanner;
import java.util.Arrays;

class Sum2Arr
{
	public static void main(String args[])
	{
		int n,i,sum=0;
		int a[]=new int[50];
		int b[]=new int[50];

		Scanner s=new Scanner(System.in);
		System.out.print("\nEnter the No. of elements to be stored : ");
		n=s.nextInt();

		System.out.print("\nEnter "+n+" Elements in 1st Array : ");
		for (i=1;i<=n;i++)
		{
			a[i]=s.nextInt();
		}

		System.out.print("\nEnter "+n+" Elements in 2nd Array : ");
		for (i=1;i<=n;i++)
		{
			b[i]=s.nextInt();
			sum=sum+a[i]+b[i];
		}

		System.out.println("\nArray Elements are as follows : \n");
		for (i=1;i<=n;i++)
		{
			System.out.print((a[i]+b[i])+"\t");
		}
		System.out.println("\n\nSum of Array Elements is "+sum);
	}
}