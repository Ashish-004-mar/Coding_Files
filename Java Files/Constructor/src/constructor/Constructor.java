package constructor;
import java.util.*;
import java.io.*;
public class Constructor 
{
    Constructor(int a,int b)
    {
        int  i,j;
        System.out.println("Alternate Prime Numbers are as follows : ");
        for(i=a;i<=b;i++)
        {
            for(j=2;j<=i;j++)
            {
                if(i%j==0)
                {
                   break;
                }
            }
            if(i==j)
            {
                System.out.print(i+", ");
            }
        }
    }
    public static void main(String[] args) 
    {
        int n,n1;
        Scanner s=new Scanner(System.in);
        System.out.print("Enter Starting and Ending Numbers for Prime Number Series : ");
        n=s.nextInt();
        n1=s.nextInt();
        Constructor c1=new Constructor(n,n1);
    }
    
}
