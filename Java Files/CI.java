import java.io.*;
import java.lang.Math;
import java.util.Scanner;

class CI
{
	public static void main(String args[])
	{
		int t;
		double pa,A,ci,r;
		Scanner a=new Scanner(System.in);

		System.out.print("Enter Principal Amount : ");
		pa=a.nextDouble();

		System.out.print("Enter Rate of Interest : ");
		r=a.nextDouble();

		System.out.print("Enter Time in Years : ");
		t=a.nextInt();

		A=pa*Math.pow((1+r/100),t);
		ci=A-pa;

		System.out.println("Compound Interest : "+ci);
	}
}