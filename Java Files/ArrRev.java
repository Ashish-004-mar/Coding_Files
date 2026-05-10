import java.io.*;
import java.util.Scanner;
import java.util.Arrays;

class ArrRev
{
	public static void main(String args[])
	{
		int n,i;
		int a[]=new int[50];

		Scanner s=new Scanner(System.in);
		System.out.print("\nEnter the No. of elements to be stored : ");
		n=s.nextInt();

		System.out.print("\nEnter "+n+" Elements in Array : ");
		for (i=1;i<=n;i++)
		{
			a[i]=s.nextInt();
		}

		System.out.print("\nArray Elements are as follows : ");
		for (i=1;i<=n;i++)
		{
			System.out.print(a[i]+"\t");
		}

		System.out.print("\n\nReverse Elements of Array are as follows : ");
		for (i=n;i>=1;i--)
		{
			System.out.print(a[i]+"\t");
		}
	}
}