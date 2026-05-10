package matrix;
import java.io.*;
import java.util.Arrays;
import java.util.Scanner;

public class Types 
{
    public static void main(String[]args)
    {
        int a[][]=new int [50][50];
        int dia[][]=new int [50][50];
        int uppr[][]=new int [50][50];
        int lwr[][]=new int [50][50];
        int i,j,r,c;
        Scanner s=new Scanner(System.in);
        
        System.out.print("Enter Number of rows : ");
        r=s.nextInt();
        System.out.print("Enter Number of Columns : ");
        c=s.nextInt();
        
        System.out.print("\nEnter "+(r*c)+" Elements in Matrix : ");
        
        for(i=0;i<r;i++)
        {
            for(j=0;j<c;j++)
            {
                a[i][j]=s.nextInt();
                dia[i][j]=a[i][j];
                uppr[i][j]=a[i][j];
                lwr[i][j]=a[i][j];
            }
        }
        
        System.out.println("\nMatrix is as follows---------->\n");
        
        for(i=0;i<r;i++)
        {
            for(j=0;j<c;j++)
            {
                System.out.print(a[i][j]+"\t");
            }
            System.out.print("\n");
        }
        
        System.out.println("\nDiagonal Matrix is as follows---------->\n");
        
        for(i=0;i<r;i++)
        {
            for(j=0;j<c;j++)
            {
                if(i==j)
                {
                    dia[i][j]=0;
                }
                System.out.print(dia[i][j]+"\t");
            }
            System.out.print("\n");
        }
        System.out.println("\nUpper Triangular Matrix is as follows---------->\n");
        
        for(i=0;i<r;i++)
        {
            for(j=0;j<c;j++)
            {
                if(i>j)
                {
                    uppr[i][j]=0;
                }
                System.out.print(uppr[i][j]+"\t");
            }
            System.out.print("\n");
        }
        System.out.println("\nLower Triangular Matrix is as follows---------->\n");
        
        for(i=0;i<r;i++)
        {
            for(j=0;j<c;j++)
            {
                if(i<j)
                {
                    lwr[i][j]=0;
                }
                System.out.print(lwr[i][j]+"\t");
            }
            System.out.print("\n");
        }
    }
}
