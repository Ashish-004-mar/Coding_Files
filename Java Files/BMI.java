import java.io.*;
import java.util.Scanner;

class BMI
{
	public static void main(String args[])
	{
		int h,w,b;
		Scanner s=new Scanner(System.in);

		System.out.print("Enter your Height (m) : ");
		h=s.nextInt();
		System.out.print("Enter your Weight (kg) : ");
		w=s.nextInt();
		b=w*703/(h*10);
		if(b>=40)
		{
			System.out.println("\nObesity.");
			System.out.println("Your BMI is : "+b);
		}
		else if(b>=27)
		{
			System.out.println("\nOverWeight.");
			System.out.println("Your BMI is : "+b);
		}
		else if(b>=18)
		{
			System.out.println("\nNormal Weight.");
			System.out.println("Your BMI is : "+b);
		}
		else
		{
			System.out.println("\nUnder Weight.");
			System.out.println("Your BMI is : "+b);
		}
	}
}