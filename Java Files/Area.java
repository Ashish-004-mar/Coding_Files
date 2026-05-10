import java.io.*;
import java.util.Scanner;

class Area
{
	public static void main(String args[])
	{
		int s,l,b,r;
		Scanner a=new Scanner(System.in);

		System.out.print("Enter Side of Square : ");
		s=a.nextInt();
		System.out.println("Area of Square is : "+(s*s));

		System.out.print("\nEnter Length of Rectangle : ");
		l=a.nextInt();
		System.out.print("Enter Breadth of Rectangle : ");
		b=a.nextInt();
		System.out.println("Area of Rectangle is : "+(l*b));

		System.out.print("\nEnter Radius of Circle : ");
		r=a.nextInt();
		System.out.println("Area of Circle is : "+(3.14*r*r));
	}
}