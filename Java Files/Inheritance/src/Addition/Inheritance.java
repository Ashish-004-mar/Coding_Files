package Addition;

import java.io.*;
import java.util.*;

class Parent
{
    int a,b,res;
    void getdata()
    {
        Scanner s=new Scanner(System.in);
        System.out.print("Enter Two Numbers : ");
        a=s.nextInt();
        b=s.nextInt();
    }
}

class Child extends Parent
{
    void putdata()
    {
        res=a*b;
        System.out.println("First Numbers is : "+a);
        System.out.println("Second Numbers is : "+b);
        System.out.println("Product is : "+res);
    }        
}

class Child1 extends Child
{
    void putdata()
    {
        res=a*b;
        System.out.println("First Numbers is : "+a);
        System.out.println("Second Numbers is : "+b);
        System.out.println("Product is : "+res);
    }        
}

public class Inheritance
{
    public static void main(String[] args) 
    {
        Child c1=new Child();
        c1.getdata();
        c1.putdata();
    } 
}
