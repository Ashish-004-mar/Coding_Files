package multifunc;
import java.io.*;
import java.util.*;

class Seri
{
    void User(int a,int b)
    {
        int i;
        System.out.println("\nYour Series is as Follows ---------->\n");
        for(i=a;i<=b;i++)
        {
            System.out.print(i+"\t");
        }
    }
    
    void Even(int a)
    {
        int i;
        System.out.println("\n\nEven Series is as Follows ---------->\n");
        for(i=2;i<=a;i=i+2)
        {
            System.out.print(i+"\t");
        }
    }
    
    void Odd(int a)
    {
        int i;
        System.out.println("\n\nOdd Series is as Follows ---------->\n");
        for(i=1;i<=a;i=i+2)
        {
            System.out.print(i+"\t");
        }
    }

    void Squr(int a,int b)
    {
        int i,sq;
        System.out.println("\nSquare Series is as Follows ---------->\n");
        for(i=a;i<=b;i++)
        {
            sq=i*i;
            System.out.print(sq+"\t");
        }
    }
    
    void Cbu(int a,int b)
    {
        int i,sq;
        System.out.println("\nCubic Series is as Follows ---------->\n");
        for(i=a;i<=b;i++)
        {
            sq=i*i*i;
            System.out.print(sq+"\t");
        }
    }
    
    void Fibo(int n)
    {
        int i,a=0,b=1,c;
        System.out.print("\nFibonacci Series is as Follows ------------------>\n"+a+"\t"+b+"\t");
        for(i=1;i<=n-2;i++)
        {
            c=a+b;
            System.out.print(c+"\t");
            a=b;
            b=c;
        }
    }

    void Prime(int a,int b)
    {
        int i,j;
        System.out.println("\nPrime Numbers are as Follows ---------->\n");
        for(i=a;i<=b;i++)
        {
            for(j=2;j<=i;j++)
            {
                if(i%j==0)
                    break;
            }
            if(i==j)
            {
                System.out.print(j+"\t");
            }
        }
    }
    
    void Perf(int a,int b)
    {
        int i,sum;
        System.out.println("\nPerfect Numbers are as Follows ---------->\n");
        while(a<=b)
        {
            sum=0;
            for(i=1;i<a;i++)
            {
                if(a%i==0)
                {
                    sum=sum+i;
                }
            }
            if(sum==a)
            {
                System.out.print(a+"\t");
            }
            a++;
        }
    }
}
public class Series 
{
    public static void main(String args[])
    {
        int num1,num2,f1;
        Scanner s=new Scanner(System.in);
        Seri obj=new Seri();
        System.out.print("\nEnter Starting Number for Series : ");
        num1=s.nextInt();
        System.out.print("Enter Ending Number for Series : ");
        num2=s.nextInt();
        obj.User(num1, num2);
        obj.Even(num2);
        obj.Odd(num2);
        obj.Squr(num1, num2);
        obj.Cbu(num1, num2);
        System.out.print("\n\nEnter number of Elements to be Print in Fibonacci Series : ");
        f1=s.nextInt();
        obj.Fibo(f1);
        obj.Prime(num1, num2);
        obj.Perf(num1, num2);
    }
}
