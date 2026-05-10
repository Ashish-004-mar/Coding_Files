import java.io.*;
import java.util.Scanner;

class SI
{
	public static void main(String args[])
	{
		int t;
		double pa,r;
		Scanner s=new Scanner(System.in);

		System.out.print("Enter Principal Amount : ");
		pa=s.nextDouble();
		System.out.print("Enter Rate of Interest : ");
		r=s.nextDouble();
		System.out.print("Enter Time in years : ");
		t=s.nextInt();
		System.out.println("Simple Interest : "+((pa*r*t)/100));
	}
}