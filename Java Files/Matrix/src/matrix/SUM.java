package matrix;

import java.io.*;
import java.util.Arrays;
import java.util.Scanner;

public class SUM 
{
    public static void main(String[]args)
    {
        int a[][]=new int [50][50];
        int i,j,r,c,sd=0,upt=0,lrt=0;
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
                if(i==j)
                {
                    sd=sd+a[i][j];
                }
                else if(i>j)
                {
                    upt=upt+a[i][j];
                }
                else
                {
                    lrt=lrt+a[i][j];
                }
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
        System.out.println("\nSum of Diagonal Elements of Matrix : "+sd);
        System.out.println("Sum of Below Elements of Matrix(Upper Triangular) : "+upt);
        System.out.println("Sum of Above Elements of Matrix(Lower Triangular) : "+lrt);
    }
}
