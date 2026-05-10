package stringadditional;
import java.util.*;

public class StringAdditional 
{
    public static void main(String[] args) 
    {
        //TRIM
        Scanner s1=new Scanner(System.in);
        
        System.out.print("Enter Your STRING : ");
        String a=s1.nextLine();
        String b,c;
        b=a.trim();
        System.out.println("String Before Trim : "+a);
        System.out.println("String After Trim : "+b);
        
        //SUBSTRING
        int l1=b.length();
        c=b.substring((l1/2));
        System.out.println("Sub String is : "+c);
    }
    
}
