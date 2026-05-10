package multifunc;
import java.io.*;
import java.util.*;
import java.lang.*;

class Num
{
    void Palin(int n)
    {
       int r,s=0,n1;
       n1=n;
       while(n!=0)
       {
           r=n%10;
           s=s*10+r;
           n=n/10;
       }
       if(n1==s)
       {
           System.out.println("Entered Number is Palindrome.");
       }
       else
       {
           System.out.println("Entered Number is Not Palindrome.");
       }
    }
    
    void Arm(int n)
    {
       int r,s=0,n1,n2,c=0;
       n1=n;
       n2=n1;
       while(n>0)
       {
           r=n%10;
           n=n/10;
           c++;
       }
       while(n1!=0)
       {
           r=n1%10;
           s=(int) (s+Math.pow(r,c));
           n1=n1/10;
       }
       if(n2==s)
       {
           System.out.println("Entered Number is an Armstrong Number.");
       }
       else
       {
           System.out.println("Entered Number is Not an Armstrong Number.");
       }
    }
    
    void Strg(int n)
    {
       int r,s=0,n1,fact,i;
       n1=n;
       
       while(n!=0)
       {
           fact=1;
           r=n%10;
           for(i=1;i<=r;i++)
           {
               fact=fact*i;
           }
           s=s+fact;
           n=n/10;
       }
       if(n1==s)
       {
           System.out.println("Entered Number is a Strong Number.");
       }
       else
       {
           System.out.println("Entered Number is Not a Strong Number.");
       }
    }
    
    void Prime(int n)
    {
        int i,a=0;
        for(i=1;i<=n;i++)
        {
            if(n%i==0)
            {
                a++;
            }
        }
        if(a==2)
        {
            System.out.println("Entered Number is a Prime Number.");
        }
        else
        {
            System.out.println("Entered Number is Not a Prime Number.");
        }
    }
    
    void Perf(int n)
    {
        int i,temp=0;
        for(i=1;i<n;i++)
        {
            if(n%i==0)
            {
                temp=temp+i;
            }
        }
        if(temp==n)
        {
            System.out.println("Entered number is a Perfect Number.");
        }
        else
        {
            System.out.println("Entered number is Not a Perfect Number.");
        }
    }
    
    void EvOd(int n)
    {
        if(n%2==0)
        {
            System.out.println("Entered Number is an Even Number.");
        }
        else
        {
            System.out.println("Entered Number is an Odd Number.");
        }
    }
}

public class NumType 
{
    public static void main(String args[])
    {
        int num,ch;
        Scanner s=new Scanner(System.in);
        Num obj=new Num();
        System.out.println("Check for Type of Number ----------------------------->");
        System.out.println("\n1.Palindrome Number\n2.Armstrong Number\n3.Strong Number\n4.Prime Number\n5.Perfect Number\n6.Odd or Even");
        System.out.print("\nEnter Your Choice : ");
        ch=s.nextInt();
        switch(ch)
        {
            case 1:
                System.out.print("\nEnter a Number : ");
                num=s.nextInt();
                obj.Palin(num);
               break;
            case 2:
                System.out.print("\nEnter a Number : ");
                num=s.nextInt();
                obj.Arm(num);
               break;
            case 3:
                System.out.print("\nEnter a Number : ");
                num=s.nextInt();
                obj.Strg(num);
               break;
            case 4:
                System.out.print("\nEnter a Number : ");
                num=s.nextInt();
                obj.Prime(num);
               break;
            case 5:
                System.out.print("\nEnter a Number : ");
                num=s.nextInt();
                obj.Perf(num);
               break;
            case 6:
                System.out.print("\nEnter a Number : ");
                num=s.nextInt();
                obj.EvOd(num);
               break;
            default : 
                System.out.println("\nEntered Choice is Wrong!!!");
        }
    }
}
