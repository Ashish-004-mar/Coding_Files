package pkgstatic;
import java.util.*;

class Student
{
    int roll_no;
    String name;
    static String college="Amrapali";
}

public class College extends Student
{
    int stuID;
    String course;
    Scanner s1=new Scanner(System.in);
    College()
    {
        System.out.print("Enter name of Student : ");
        name=s1.nextLine();
        System.out.print("Enter Student ID of Student : ");
        stuID=s1.nextInt();
        System.out.print("Enter Roll Number of Student : ");
        roll_no=s1.nextInt();
    }
    void display()
    {
        System.out.println("Student Name : "+name);
        System.out.println("Student Roll Number : "+roll_no);
        System.out.println("Student Student ID : "+stuID);
        System.out.println("Student College Name : "+college);
    }
    public static void main(String[] args) 
    {
        College c1=new College();
        c1.display();
    }    
}
