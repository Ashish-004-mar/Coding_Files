import java.io.*;
import java.util.Scanner;
import java.util.Arrays;

class ArrMul
{
	public static void main(String args[])
	{
		int n,i,mul=1;
		int a[]=new int[50];

		Scanner s=new Scanner(System.in);
		System.out.print("\nEnter the No. of elements to be stored : ");
		n=s.nextInt();

		System.out.print("\nEnter "+n+" Elements in Array : ");
		for (i=1;i<=n;i++)
		{
			a[i]=s.nextInt();
			mul=mul*a[i];
		}

		System.out.print("\nArray Elements are as follows : \n");
		for (i=1;i<=n;i++)
		{
			System.out.print(a[i]+"\t");
		}
		System.out.println("\nProduct of elements of Array : "+mul);
	}
}