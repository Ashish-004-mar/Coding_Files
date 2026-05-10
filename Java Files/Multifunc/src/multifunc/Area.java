package multifunc;
import java.io.*;
import java.util.*;

class Arr
{
    void Rect(float l,float b)
    {
        float res;
        res=l*b;
        System.out.println("\nLenth of Rectangle : "+l);
        System.out.println("Breadth of Rectangle : "+b);
        System.out.println("Area of Rectangle : "+res);
    }
    void Squr(float s)
    {
        float res;
        res=s*s;
        System.out.println("\nSide of Square : "+s);
        System.out.println("Area of Square : "+res);
    }
    void Cirl(float r)
    {
        float res;
        res=(float) (3.14*r*r);
        System.out.println("\nRadius of Circle : "+r);
        System.out.println("Area of Circle : "+res);
    }
    void Tria(float b,float h)
    {
        float res;
        res=(b*h)/2;
        System.out.println("\nBase of Triangle : "+b);
        System.out.println("Height of Triangle : "+h);
        System.out.println("Area of Triangle : "+res);
    }
    void Parl(float b,float h)
    {
        float res;
        res=b*h;
        System.out.println("\nBase of Parallelogram : "+b);
        System.out.println("Height of Parallelogram : "+h);
        System.out.println("Area of Parallelogram : "+res);
    }
}


public class Area 
{
    public static void main(String args[])
    {
        int ch,ch1;
        float a,b;
        Scanner s=new Scanner(System.in);
        Arr obj=new Arr();
        do
        {
            System.out.println("Find Area-------------------->\n");
            System.out.println("1.Rectangle\n2.Square\n3.Circle\n4.Triangle\n5.Parallelogram");
            System.out.print("\nEnter your Choice : ");
            ch=s.nextInt();
            switch(ch)
            {
                case 1:
                    System.out.print("\nEnter Length of Rectangle : ");
                    a=s.nextFloat();
                    System.out.print("Enter Breadth of Rectangle : ");
                    b=s.nextFloat();
                    obj.Rect(a, b);
                   break;
                case 2:
                    System.out.print("\nEnter Side of Square : ");
                    a=s.nextFloat();
                    obj.Squr(a);
                   break;
                case 3:
                    System.out.print("\nEnter Radius of Circle : ");
                    b=s.nextFloat();
                    obj.Cirl(b);
                   break;
                case 4:
                    System.out.print("\nEnter Base of Triangle : ");
                    a=s.nextFloat();
                    System.out.print("Enter Height of Triangle : ");
                    b=s.nextFloat();
                    obj.Tria(a, b);
                   break;
                case 5:
                    System.out.print("\nEnter Base of Parallelogram : ");
                    a=s.nextFloat();
                    System.out.print("Enter Height of Parallelogram : ");
                    b=s.nextFloat();
                    obj.Parl(a, b);
                   break;
                default :
                    System.out.println("Invalid Option!!!");
                    System.exit(0);
            }
            System.out.println("\nDo you Want to Continue----------------->\n1.for Continue.\n0.for Exit.");
            System.out.print("\nEnter your Choice : ");
            ch1=s.nextInt();
            System.out.flush();
        }while(ch1==1);
    }
}
