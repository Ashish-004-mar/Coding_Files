import java.io.*;
import java.util.Scanner;
import java.util.Arrays;

class ArrSum
{
	public static void main(String args[])
	{
		int n,i,sum=0;
		int a[]=new int[50];

		Scanner s=new Scanner(System.in);
		System.out.print("\nEnter the No. of elements to be stored : ");
		n=s.nextInt();

		System.out.print("\nEnter "+n+" Elements in Array : ");
		for (i=1;i<=n;i++)
		{
			a[i]=s.nextInt();
			sum=sum+a[i];
		}

		System.out.println("\nArray Elements are as follows : \n");
		for (i=1;i<=n;i++)
		{
			System.out.print(a[i]+"\t");
		}
		System.out.println("\n\nSum of Array Elements is "+sum);
	}
}