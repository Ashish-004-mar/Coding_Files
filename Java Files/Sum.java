import java.io.*;
import java.util.Scanner;

class Sum
{
	public static void main(String args[])
	{
		int a,b,c;
		Scanner s=new Scanner(System.in);

		System.out.print("Enter First Number : ");
		a=s.nextInt();
		System.out.print("Enter Second Number : ");
		b=s.nextInt();
		c=a+b;
		System.out.print("Sum is : "+c);
	}
}