import java.io.*;
import java.util.Scanner;

class Perimeter
{
	public static void main(String args[])
	{
		int s,l,b,r;
		Scanner a=new Scanner(System.in);

		System.out.print("Enter Side of Square : ");
		s=a.nextInt();
		System.out.println("Perimeter of Square is : "+(4*s));

		System.out.print("\nEnter Length of Rectangle : ");
		l=a.nextInt();
		System.out.print("Enter Breadth of Rectangle : ");
		b=a.nextInt();
		System.out.println("Perimeter of Rectangle is : "+(2*(l+b)));

		System.out.print("\nEnter Radius of Circle : ");
		r=a.nextInt();
		System.out.println("Perimeter of Circle is : "+(2*3.14*r));
	}
}