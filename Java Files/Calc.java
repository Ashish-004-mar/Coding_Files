import java.io.*;
import java.util.Scanner;

class Calc
{
	public static void main(String args[])
	{
		int ch,a,b;
		double a1,b1;
		Scanner s=new Scanner(System.in);

		System.out.println("Choices ------------------------>");
		System.out.println("1.Addition\n2.Subtraction\n3.Multiplication\n4.Division\n5.Remainder");
		System.out.print("Enter Your Choice from Above : ");
		ch=s.nextInt();

		if(ch==1)
		{
			System.out.print("\nEnter 1st Number : ");
			a=s.nextInt();
			System.out.print("Enter 2nd Number : ");
			b=s.nextInt();
			System.out.print("\nSum is : "+(a+b));
		}
		else if(ch==2)
		{
			System.out.print("\nEnter 1st Number : ");
			a=s.nextInt();
			System.out.print("Enter 2nd Number : ");
			b=s.nextInt();
			if(a>b)
			{
				System.out.print("Difference is : "+(a-b));
			}
			else
			{
				System.out.print("Difference is : "+(b-a));
			}
		}
		else if(ch==3)
		{
			System.out.print("\nEnter 1st Number : ");
			a=s.nextInt();
			System.out.print("Enter 2nd Number : ");
			b=s.nextInt();
			System.out.print("\nProduct is : "+(a*b));
		}
		else if(ch==4)
		{
			System.out.print("\nEnter 1st Number : ");
			a1=s.nextDouble();
			System.out.print("Enter 2nd Number : ");
			b1=s.nextDouble();
			if(a1>b1)
			{
				System.out.print("Quotient is : "+(a1/b1));
			}
			else
			{
				System.out.print("Quotient is : "+(b1/a1));
			}
		}
		else if(ch==5)
		{
			System.out.print("\nEnter 1st Number : ");
			a=s.nextInt();
			System.out.print("Enter 2nd Number : ");
			b=s.nextInt();
			if(a>b)
			{
				System.out.print("Remainder is : "+(a%b));
			}
			else
			{
				System.out.print("Remainder is : "+(b%a));
			}
		}
		else
		{
			System.out.print("INVALID CHOICE!!!");
		}
	}
}