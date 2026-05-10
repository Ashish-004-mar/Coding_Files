package multifunc;
import java.io.*;
import java.util.*;

class Funcs
{
    void add(int x,int y)
    {
        int res;
        res=x+y;
        System.out.println("\nFirst Number : "+x);
        System.out.println("Second Number : "+y);
        System.out.println("Sum : "+res);
    }
    void sub(int x,int y)
    {
        int res;
        if(x>y)
        {
            res=x-y;
        }
        else
        {
            res=y-x;
        }
        System.out.println("\nFirst Number : "+x);
        System.out.println("Second Number : "+y);
        System.out.println("Difference : "+res);
    }
    void mul(int x,int y)
    {
        int res;
        res=x*y;
        System.out.println("\nFirst Number : "+x);
        System.out.println("Second Number : "+y);
        System.out.println("Product : "+res);
    }
    void rem(int x,int y)
    {
        int res;
        if(x>y)
        {
            res=x%y;
        }
        else
        {
            res=y%x;
        }
        System.out.println("\nFirst Number : "+x);
        System.out.println("Second Number : "+y);
        System.out.println("Remainder : "+res);
    }
    void div(float x,float y)
    {
        float res;
        if(x>y)
        {
            res=x/y;
        }
        else
        {
            res=y/x;
        }
        System.out.println("\nFirst Number : "+x);
        System.out.println("Second Number : "+y);
        System.out.println("Quotient : "+res);
    }
}

public class Multifunc 
{
    public static void main(String[] args) 
    {
        int ch,n,n1,ch1;
        float n2,n3;
        Scanner s=new Scanner(System.in);
        Funcs obj=new Funcs();
        do
        {
            System.out.println("Choices--------------------->\n");
            System.out.println("1.Addition\n2.Subtrction\n3.Multiplication\n4.Remainder\n5.Division");
            System.out.print("\nEnter your Choice : ");
            ch=s.nextInt();
            switch(ch)
            {
                case 1:
                    System.out.print("\nEnter First Number : ");
                    n=s.nextInt();
                    System.out.print("Enter Second Number : ");
                    n1=s.nextInt();
                    obj.add(n, n1);
                break;
                case 2:
                    System.out.print("\nEnter First Number : ");
                    n=s.nextInt();
                    System.out.print("Enter Second Number : ");
                    n1=s.nextInt();
                    obj.sub(n, n1);
                break;
                case 3:
                    System.out.print("\nEnter First Number : ");
                    n=s.nextInt();
                    System.out.print("Enter Second Number : ");
                    n1=s.nextInt();
                    obj.mul(n, n1);
                break;
                case 4:
                    System.out.print("\nEnter First Number : ");
                    n=s.nextInt();
                    System.out.print("Enter Second Number : ");
                    n1=s.nextInt();
                    obj.rem(n, n1);
                break;
                case 5:
                    System.out.print("\nEnter First Number : ");
                    n2=s.nextInt();
                    System.out.print("Enter Second Number : ");
                    n3=s.nextInt();
                    obj.div(n2, n3);
            }
            System.out.println("\nDo you Want to Continue----------------->\n1.for Continue.\n0.for Exit.");
            System.out.print("\nEnter your Choice : ");
            ch1=s.nextInt();
        }while(ch1==1);
    }   
}