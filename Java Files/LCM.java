import java.io.*;
import java.util.Scanner;

class LCM
{
	public static void main(String args[])
	{
		int n,n1,temp=0,lm;
		Scanner s=new Scanner(System.in);

		System.out.print("Enter 1st Number : ");
		n=s.nextInt();
		System.out.print("Enter 2nd Number : ");
		n1=s.nextInt();

		while(n1!=0)
		{
			temp=n1;
			n1=n%n1;
			n=temp;
		}
		System.out.println("Greatest  Common Divisor is : "+n);

		if(n==n1)
		{
			System.out.println("LCM is : "+n);
		}
		else if(n>n1 && n%n1==0)
		{
			lm=n1;
			System.out.println("LCM is : "+lm);
		}
		else
		{
			lm=n;
			System.out.println("LCM is : "+lm);
		}
	}
}