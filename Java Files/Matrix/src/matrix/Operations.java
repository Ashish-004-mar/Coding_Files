package matrix;

import java.io.*;
import java.util.Arrays;
import java.util.Scanner;

public class Operations 
{
   public static void main(String[] args)
   {
       int ch,i,j,r,c,r1,c1,k;
       int a[][]=new int [50][50];
       int b[][]=new int [50][50];
       int res[][]=new int [50][50];
       Scanner s=new Scanner(System.in);
       
       System.out.println("Choices------------------->\n");
       System.out.println("1.Addition of Matrix\n2.Subtraction of Matrix\n3.Product of Matrix\n4.Transpose of Matrix");
       System.out.print("\nEnter Your Choice : ");
       ch=s.nextInt();
       
       if(ch==1)
       {
            System.out.print("\nEnter Number of rows for 1st Matrix : ");
            r=s.nextInt();
            System.out.print("Enter Number of Columns for 1st Matrix : ");
            c=s.nextInt();

            System.out.print("\nEnter "+(r*c)+" Elements in 1st Matrix : ");

            for(i=0;i<r;i++)
            {
                for(j=0;j<c;j++)
                {
                    a[i][j]=s.nextInt();
                }
            }
            
            System.out.print("\nEnter Number of rows for 2nd Matrix : ");
            r1=s.nextInt();
            System.out.print("Enter Number of Columns for 2nd Matrix : ");
            c1=s.nextInt();

            System.out.print("\nEnter "+(r1*c1)+" Elements in 2nd Matrix : ");

            for(i=0;i<r1;i++)
            {
                for(j=0;j<c1;j++)
                {
                    b[i][j]=s.nextInt();
                }
            }
            
            System.out.println("\n1st Matrix is as follows---------->\n");

            for(i=0;i<r;i++)
            {
                for(j=0;j<c;j++)
                {
                    System.out.print(a[i][j]+"\t");
                }
                System.out.print("\n");
            }

            System.out.println("\n2nd Matrix is as follows---------->\n");

            for(i=0;i<r1;i++)
            {
                for(j=0;j<c1;j++)
                {
                    System.out.print(b[i][j]+"\t");
                }
                System.out.print("\n");
            }

            if(r==r1 && c==c1)
            {
                System.out.println("\nAddition of Matrix is as follows---------->\n");
                for(i=0;i<r;i++)
                {
                    for(j=0;j<c;j++)
                    {
                        res[i][j]=a[i][j]+b[i][j];
                        System.out.print(res[i][j]+"\t");
                    }
                    System.out.print("\n");
                }
            }
            else
            {
                System.out.println("\nYour Order of Matrix is not Same.");
            }
       }
       else if(ch==2)
       {
            System.out.print("\nEnter Number of rows for 1st Matrix : ");
            r=s.nextInt();
            System.out.print("Enter Number of Columns for 1st Matrix : ");
            c=s.nextInt();

            System.out.print("\nEnter "+(r*c)+" Elements in 1st Matrix : ");

            for(i=0;i<r;i++)
            {
                for(j=0;j<c;j++)
                {
                    a[i][j]=s.nextInt();
                }
            }
            
            System.out.print("\nEnter Number of rows for 2nd Matrix : ");
            r1=s.nextInt();
            System.out.print("Enter Number of Columns for 2nd Matrix : ");
            c1=s.nextInt();

            System.out.print("\nEnter "+(r1*c1)+" Elements in 2nd Matrix : ");

            for(i=0;i<r1;i++)
            {
                for(j=0;j<c1;j++)
                {
                    b[i][j]=s.nextInt();
                }
            }
            
            System.out.println("\n1st Matrix is as follows---------->\n");

            for(i=0;i<r;i++)
            {
                for(j=0;j<c;j++)
                {
                    System.out.print(a[i][j]+"\t");
                }
                System.out.print("\n");
            }

            System.out.println("\n2nd Matrix is as follows---------->\n");

            for(i=0;i<r1;i++)
            {
                for(j=0;j<c1;j++)
                {
                    System.out.print(b[i][j]+"\t");
                }
                System.out.print("\n");
            }

            if(r==r1 && c==c1)
            {
                System.out.println("\nSubtraction of Matrix is as follows---------->\n");
                for(i=0;i<r;i++)
                {
                    for(j=0;j<c;j++)
                    {
                        res[i][j]=a[i][j]-b[i][j];
                        System.out.print(res[i][j]+"\t");
                    }
                    System.out.print("\n");
                }
            }
            else
            {
                System.out.println("\nYour Order of Matrix is not Same.");
            }
       }
       else if(ch==3)
       {
            System.out.print("\nEnter Number of rows for 1st Matrix : ");
            r=s.nextInt();
            System.out.print("Enter Number of Columns for 1st Matrix : ");
            c=s.nextInt();

            System.out.print("\nEnter "+(r*c)+" Elements in 1st Matrix : ");

            for(i=0;i<r;i++)
            {
                for(j=0;j<c;j++)
                {
                    a[i][j]=s.nextInt();
                }
            }
            
            System.out.print("\nEnter Number of rows for 2nd Matrix : ");
            r1=s.nextInt();
            System.out.print("Enter Number of Columns for 2nd Matrix : ");
            c1=s.nextInt();

            System.out.print("\nEnter "+(r1*c1)+" Elements in 2nd Matrix : ");

            for(i=0;i<r1;i++)
            {
                for(j=0;j<c1;j++)
                {
                    b[i][j]=s.nextInt();
                }
            }
            
            System.out.println("\n1st Matrix is as follows---------->\n");

            for(i=0;i<r;i++)
            {
                for(j=0;j<c;j++)
                {
                    System.out.print(a[i][j]+"\t");
                }
                System.out.print("\n");
            }

            System.out.println("\n2nd Matrix is as follows---------->\n");

            for(i=0;i<r1;i++)
            {
                for(j=0;j<c1;j++)
                {
                    System.out.print(b[i][j]+"\t");
                }
                System.out.print("\n");
            }

            if(c==r1)
            {
                System.out.println("\nMultiplication of Matrix is as follows---------->\n");
                for(i=0;i<r;i++)
                {
                    for(j=0;j<c1;j++)
                    {
                        for(k=0;k<c1;k++)
			{
				res[i][j]=res[i][j]+a[i][k]*b[k][j];
			}
                        System.out.print(res[i][j]+"\t");
                    }
                    System.out.print("\n");
                }
            }
            else
            {
                System.out.println("\nNumber of Coloumns of First matrix is not equal to the Number of Rows of Second matrix.");
            }
       }
       else if(ch==4)
       {
            System.out.print("\nEnter Number of rows : ");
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

            System.out.println("\nMatrix is as follows---------->\n");

            for(i=0;i<r;i++)
            {
                for(j=0;j<c;j++)
                {
                    System.out.print(a[i][j]+"\t");
                }
                System.out.print("\n");
            }
            
            System.out.println("\nTranspose Matrix is as follows---------->\n");

            for(i=0;i<r;i++)
            {
                for(j=0;j<c;j++)
                {
                    System.out.print(a[j][i]+"\t");
                }
                System.out.print("\n");
            }
       }
       else
       {
           System.out.println("\nInvalid Choice!!!");
       }
   }
}
