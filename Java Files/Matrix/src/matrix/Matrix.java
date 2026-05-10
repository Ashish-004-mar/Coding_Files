package matrix;
import java.io.*;
import java.util.Arrays;
import java.util.Scanner;

public class Matrix 
{
    public static void main(String[] args) 
    {
        int a[][]=new int [50][50];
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
            }
        }
        
        System.out.println("Matrix is as follows---------->\n");
        
        for(i=0;i<r;i++)
        {
            for(j=0;j<c;j++)
            {
                System.out.print(a[i][j]+"\t");
            }
            System.out.print("\n");
        }
    }
}