import java.io.*;
import java.util.Scanner;

class Series
{
	public static void main(String args[])
	{
		int i,n1,n;
		Scanner s=new Scanner(System.in);

		System.out.print("Enter Starting Point  : ");
		n=s.nextInt();
		
		System.out.print("Enter Ending Point  : ");
		n1=s.nextInt();

		System.out.println("\nSeries is as follows : ");
		for(i=n;i<=n1;i++)
		{
			System.out.print(i+"\n");
		}
		
		if(n==0 || n%2==0)
		{
			System.out.println("\n\nEven Series is as Follows : ");
			for(i=n;i<=n1;i=i+2)
			{
				System.out.print(i+"\n");
			}
		}
		else
		{
			System.out.println("\n\nOdd Series is as Follows : ");
			for(i=n;i<=n1;i=i+2)
			{
				System.out.print(i+"\n");
			}			
		}
	}
}