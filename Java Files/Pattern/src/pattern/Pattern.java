package pattern;
import java.io.*;
import java.util.*;

class Patrn
{
    void Tria1(int n)
    {
        int i,j;
        for(i=1;i<=n;i++)
        {
            for(j=1;j<=i;j++)
            {
                System.out.print("*");
            }
            System.out.print("\n");
        }
    }
    
    void Tria2(int n)
    {
        int i,j;
        for(i=n;i>=1;i--)
        {
            for(j=i;j>=1;j--)
            {
                System.out.print("*");
            }
            System.out.print("\n");
        }
    }

    void Tria3(int n)
    {
        int i,j,k;
        for(i=1;i<=n;i++)
        {
            for(j=i;j<=n-1;j++)
            {
                System.out.print(" ");
            }
            for(k=1;k<=i;k++)
            {
                System.out.print("*");
            }            
            System.out.print("\n");
        }
    }
    
    void Tria4(int n)
    {
        int i,j,k;
        for(i=n;i>=1;i--)
        {
            for(j=i;j<=n-1;j++)
            {
                System.out.print(" ");
            }
            for(k=1;k<=i;k++)
            {
                System.out.print("*");
            }            
            System.out.print("\n");
        }
    }
    
    void Stair(int n)
    {
        int i,j,k;
        for(i=n;i>=1;i--)
        {
            for(j=i;j<=n-1;j++)
            {
                System.out.print(" ");
            }
            for(k=n;k>=i;k--)
            {
                System.out.print("*");
            }            
            System.out.print("\n");
        }
    }
    
    void EquiTria(int n)
    {
        int i,j,k;
        for(i=1;i<=n;i++)
        {
            for(j=1;j<=n-i;j++)
            {
                System.out.print(" ");
            }
            for(k=1;k<=i;k++)
            {
                System.out.print(" *");
            }            
            System.out.print("\n");
        }
    }
}

public class Pattern 
{
    public static void main(String[] args) 
    {
        int n1;
        Scanner s=new Scanner(System.in);
        Patrn obj=new Patrn();
        System.out.print("Enter Number of Rows : ");
        n1=s.nextInt();
        obj.Tria1(n1);
        obj.Tria2(n1);
        obj.Tria3(n1);
        obj.Tria4(n1);
        obj.Stair(n1);
        obj.EquiTria(n1);
    }
    
}
