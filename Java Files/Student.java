import java.io.*;
import java.util.Scanner; //Are also Known as Package --- cOLLECTION of cLASSES

class Student
{
	public static void main(String args[])
	{
		int rol,clas,mark;
		String name;
		Scanner s=new Scanner(System.in);

		System.out.print("Enter Student Name : ");
		name=s.nextLine();

		System.out.print("Enter Class of Student : ");
		clas=s.nextInt();

		System.out.print("Enter Roll Number of Student : ");
		rol=s.nextInt();

		System.out.print("Enter Total Marks of Student : ");
		mark=s.nextInt();

		System.out.println("\n|********STUDENT DETAILS********|");
		System.out.println("| Student Name : "+name+" |");
		System.out.println("| Student Class : "+clas+"            |");
		System.out.println("| Student Roll Number : "+rol+"      |");
		System.out.println("| Student Marks : "+mark+"           |");
		System.out.println("|**************END**************|");
	}
}