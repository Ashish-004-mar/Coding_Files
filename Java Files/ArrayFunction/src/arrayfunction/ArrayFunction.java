package arrayfunction;
import java.io.*;
import java.util.*;

class Array
{
    void Arr(int n)
    {
        int a[]=new int[50],i;
        Scanner s=new Scanner(System.in);
        System.out.print("Enter "+n+" Elements : ");
        for(i=0;i<n;i++)
        {
            a[i]=s.nextInt();
        }
        System.out.println("Array is as Follows : ");
        for(i=0;i<n;i++)
        {
           System.out.print(a[i]+"\t");
        }
    }
    
    void ArrSum(int n)
    {
        int a[]=new int[50],i,sum=0;
        Scanner s=new Scanner(System.in);
        System.out.print("Enter "+n+" Elements : ");
        for(i=0;i<n;i++)
        {
            a[i]=s.nextInt();
            sum=sum+a[i];
        }
        System.out.println("Array is as Follows : ");
        for(i=0;i<n;i++)
        {
           System.out.print(a[i]+"\t");
        }
        System.out.println("\nSum of Array Elements : "+sum);
    }
    
    void ArrSub(int n)
    {
        int a[]=new int[50],i,sub=0;
        Scanner s=new Scanner(System.in);
        System.out.print("Enter "+n+" Elements : ");
        for(i=0;i<n;i++)
        {
            a[i]=s.nextInt();
            sub=a[i]-sub;
        }
        System.out.println("Array is as Follows : ");
        for(i=0;i<n;i++)
        {
           System.out.print(a[i]+"\t");
        }
        System.out.println("\nDifference of Array Elements : "+sub);
    }
    
    void ArrMul(int n)
    {
        int a[]=new int[50],i,mul=1;
        Scanner s=new Scanner(System.in);
        System.out.print("Enter "+n+" Elements : ");
        for(i=0;i<n;i++)
        {
            a[i]=s.nextInt();
            mul=mul*a[i];
        }
        System.out.println("Array is as Follows : ");
        for(i=0;i<n;i++)
        {
           System.out.print(a[i]+"\t");
        }
        System.out.println("\nProduct of Array Elements : "+mul);
    }
}

public class ArrayFunction 
{
    public static void main(String[] args) 
    {
        int n1;
        String ch;
        Scanner s1=new Scanner(System.in);
        Array obj=new Array();
        System.out.println("Choices -------------->");
        System.out.println("+\n-\n*\n");
        System.out.print("Enter your Choice : ");
        ch=s1.nextLine();
        switch(ch)
        {
            case "+":
                    System.out.print("Enter how many elements to be stored in Array : ");
                    n1=s1.nextInt();
                    obj.ArrSum(n1);
                break;
            case "-":
                    System.out.print("Enter how many elements to be stored in Array : ");
                    n1=s1.nextInt();
                    obj.ArrSub(n1);
                break;
            case "*":
                    System.out.print("Enter how many elements to be stored in Array : ");
                    n1=s1.nextInt();
                    obj.ArrMul(n1);
                break;
            default :
                    System.out.print("Enter how many elements to be stored in Array : ");
                    n1=s1.nextInt();
                    obj.Arr(n1);
        }   
    }
}
