package constructor;
import java.util.*;

public class CpyConst 
{
    int x,y;
    float res,res1;
    CpyConst(int a,int b)
    {
        x=a;
        y=b;
        System.out.println("The Value of (X) is : "+a);
        System.out.println("The Value of (Y) is : "+b);
        res=(x*x)+(y*y)+(2*x*y);
        System.out.println("The Solution of the Equation is :  "+res);
    }

    CpyConst(CpyConst obj)
    {
        int m=obj.x;
        int n=obj.y;
        res1=(m*m)+(n*n)+(2*m*n);
        System.out.println("The Solution of the Equation is :  "+res1);
    }
  
    public static void main(String args[])
    {
        Scanner s=new Scanner(System.in);
        int n1,n2;
        System.out.print("Enter value of (X) and (Y) : ");
        n1=s.nextInt();
        n2=s.nextInt();
        CpyConst c1=new CpyConst(n1,n2);
        CpyConst c2=new CpyConst(c1);
    }
}
