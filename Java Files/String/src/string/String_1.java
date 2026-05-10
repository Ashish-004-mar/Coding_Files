package string;
import java.io.*;
import java.util.*;
import java.lang.String;
// upper,lower,compare
class Str
{
    void Concat()
    {
        String n,n1,n2,res;
        Scanner s1=new  Scanner(System.in);
        
        System.out.print("Enter first Name : ");
        n=s1.nextLine();
        System.out.print("Enter middle Name : ");
        n1=s1.nextLine();
        System.out.print("Enter last Name : ");
        n2=s1.nextLine();
        
        res=n.concat(" ").concat(n1).concat(" ").concat(n2);
        System.out.println("Your name is : "+res);
    }
    
    void Len()
    {
        String  name;
        int res;
        Scanner s1=new  Scanner(System.in);
        
        System.out.print("Enter Full Name : ");
        name=s1.nextLine();
        res=name.length();

        System.out.println("The Length of You Name is : "+res);
    }
    
    void Upper()
    {
        String  name,res;
        Scanner s1=new  Scanner(System.in);
        
        System.out.print("Enter Full Name : ");
        name=s1.nextLine();
        res=name.toUpperCase();

        System.out.println("The Name in UPPERCASE is : "+res);
    }

    void Lower()
    {
        String  name,res;
        Scanner s1=new  Scanner(System.in);
        
        System.out.print("Enter Full Name : ");
        name=s1.nextLine();
        res=name.toLowerCase();

        System.out.println("The Name in lowercase is : "+res);
    }

    void Comparee()
    {
        String  name,name1,res;
        Scanner s1=new  Scanner(System.in);
        
        System.out.print("Enter Full Name : ");
        name=s1.nextLine();
        System.out.print("\nRe-Enter Your Name : ");
        name1=s1.nextLine();
        
        if(name.compareTo(name)==0)
        {
            System.out.println("Match Found.");
        }
        else
        {
            System.out.println("Match Not Found.");
        }
    }

    void Chrat()
    {
        String  name;
        int pos;
        char res;
        Scanner s1=new  Scanner(System.in);
        
        System.out.print("Enter Full Name : ");
        name=s1.nextLine();
        System.out.print("\nEnter postion of the Character to Find : ");
        pos=s1.nextInt();
        
        res=name.charAt(pos);
        System.out.println(res);
    }
    
    void Cont()
    {
        String  name,ch,res;
        Scanner s1=new  Scanner(System.in);
        
        System.out.print("Enter any Text : ");
        name=s1.nextLine();
        System.out.print("\nEnter any word from the text to find : ");
        ch=s1.nextLine();
        
        if(name.contains(ch))
        {
            System.out.println("String Found.");
        }
        else
        {
            System.out.println("String Not Found.");
        }
    }
    
    void ContCheck()
    {
        String  name,name1,res;
        Scanner s1=new  Scanner(System.in);
        
        System.out.print("Enter Full Name : ");
        name=s1.nextLine();
        System.out.print("\nRe-Enter Your Name : ");
        name1=s1.nextLine();

        if(name.contentEquals(name1))
        {
            System.out.println("Content Mathched.");
        }
        else
        {
            System.out.println("Content Mathched.");
        }
    }
    
    void CopyValue()
    {
        char[] a={'H','e','l','l','o',' ','W','o','r','l','d'};
        String b=null,res;
        res=b.copyValueOf(a,0,11);
        System.out.println(res);
    }
    
    void EndWith()
    {
        String n,n1,res;
        Scanner s1=new  Scanner(System.in);
        
        System.out.print("Enter Any text : ");
        n=s1.nextLine();
        System.out.print("Enter Ending Text : ");
        n1=s1.nextLine();

        if(n.endsWith(n1))
        {
            System.out.print("Ending Text Matched with Given Text.");
        }
        else
        {
            System.out.print("Ending Text Does Not Matched with Given Text.");
        }
    }
 
    void StrtWith()
    {
        String n,n1,res;
        Scanner s1=new  Scanner(System.in);
        
        System.out.print("Enter Your Full Name : ");
        n=s1.nextLine();
        System.out.print("Enter first name to match with Full Name : ");
        n1=s1.nextLine();

        if(n.startsWith(n1))
        {
            System.out.print("Starting Text Matched with Given Text.");
        }
        else
        {
            System.out.print("Starting Text Does Not Matched with Given Text.");
        }
    }

        void Equal()
    {
        String n,n1,res;
        Scanner s1=new  Scanner(System.in);
        
        System.out.print("Enter Your Full Name : ");
        n=s1.nextLine();
        System.out.print("Re-Enter Name : ");
        n1=s1.nextLine();

        if(n.equals(n1))
        {
            System.out.print("Name Matched.");
        }
        else
        {
            System.out.print("Name Does Not Matched.");
        }
    }

        void EqualIgn()
    {
        String n,n1,res;
        Scanner s1=new  Scanner(System.in);
        
        System.out.print("Enter Your Full Name : ");
        n=s1.nextLine();
        System.out.print("Re-Enter Name : ");
        n1=s1.nextLine();

        if(n.equalsIgnoreCase(n1))
        {
            System.out.print("Name Matched.");
        }
        else
        {
            System.out.print("Name DOES NOT Matched.");
        }
    }
        
    void TellIndex()
    {
        String n,n1;
        int res,res1;
        Scanner s1=new  Scanner(System.in);
        
        System.out.print("Enter Any Text : ");
        n=s1.nextLine();
        System.out.print("Enter any Text/Character to find Index : ");
        n1=s1.nextLine();
        
        res1=n.indexOf(n1);    
        System.out.print("\nIndex of Given Character/Text : "+res1);
        
        res=n.indexOf(n1,2);    
        System.out.print("\nIndex of Given Character/Text : "+res);
    }

    void TellIndexlast()
    {
        String n,n1;
        int res,res1;
        Scanner s1=new  Scanner(System.in);
        
        System.out.print("Enter Any Text : ");
        n=s1.nextLine();
        System.out.print("Enter any Text/Character to find Index : ");
        n1=s1.nextLine();
        
        res1=n.lastIndexOf(n1);    
        System.out.print("\nIndex of Given Character/Text : "+res1);        
    }
    
    void Repl()
    {
        String n,res,n1,n2;
        Scanner s=new Scanner(System.in);
        System.out.print("Enter Any Text : ");
        n=s.nextLine();
        System.out.print("Enter Character you want to be replace and Also by Whom : ");
        n1=s.next();
        n2=s.next();
        
        res=n.replace(n1,n2);
        System.out.println("Replaced Text is : "+res);
    }
    
    void Emty()
    {
        String n,res;
        Scanner s=new Scanner(System.in);
        System.out.print("Enter Any Text OR Press ENTER to leave EMPTY : ");
        n=s.nextLine();
        
        
        if(n.isEmpty())
        {
            System.out.println("String is Empty.");
        }
        else
        {
            System.out.println("\nString is Not Empty.\nThe String is : "+n);
        }
    }

    void Mach()
    {
        String n,n1;
        Scanner s=new Scanner(System.in);
        System.out.print("Enter Your Name : ");
        n=s.nextLine();
        System.out.print("Re-Enter Your Name : ");
        n1=s.nextLine();
        
        if(n.matches(n1))
        {
            System.out.println("Name Matched.");
        }
        else
        {
            System.out.println("Name Does Not Matched."+n);
        }
    }

    void Joining()
    {
        String n,n1,n3,res;
        Scanner s=new Scanner(System.in);
        System.out.print("Enter First Name : ");
        n=s.next();
        System.out.print("Enter Middle Name : ");
        n1=s.next();
        System.out.print("Enter Last Name : ");
        n3=s.next();
        
        res=String.join(" ",n,n1,n3);
        System.out.print("Your Full Name is : "+res);
    }
    
    void ReplFirst()
    {
        String n,res,n1,n2;
        Scanner s=new Scanner(System.in);
        System.out.print("Enter Any Text : ");
        n=s.nextLine();
        System.out.print("Enter Character you want to be replace and Also by Whom : ");
        n1=s.next();
        n2=s.next();
        
        res=n.replaceFirst(n1,n2);
        System.out.println("Replaced Text is : "+res);
    }

}

public class String_1
{
    public static void main(String[] args) 
    {
        int option;
        Scanner s=new Scanner(System.in);   
        Str obj=new Str();
        obj.CopyValue();
        System.out.println("Play with Words or Characters ---------------->\n");
        System.out.println("1.String Concatination.\n2.Find String Length.\n3.Sting to Uppercase.\n4.Sting to Lowercase.\n5.Sting Compare.\n6.Find Character at Location.\n7.Find word from String.\n8.Compare Content\n9.Copy Characters\n10.Match Ending Text\n11.Match Stating Text\n12.Check for Uppercase & Lowercase\n13.Ignore Check for Uppercase & Lowercase\n14.Know The Character Index Number\n15.Know last Index \n16.replace Character\n17.Check Empty String\n18.Check Name Using Match Func\n19.Name Joining\n20.Replace at only Once\n");
        System.out.print("Enter Your Choice : ");
        option=s.nextInt();
        switch(option)
        {
            case 1:
                    obj.Concat();
                break;
            case 2:
                    obj.Len();
                break;
            case 3:
                    obj.Upper();
                break;
            case 4:
                    obj.Lower();
                break;
            case 5:
                    obj.Comparee();
                break;
            case 6:
                    obj.Chrat();
                break;
            case 7:
                    obj.Cont();
                break;
            case 8:
                    obj.ContCheck();
                break;
            case 9:
                    obj.CopyValue();
                break;
            case 10:
                    obj.EndWith();
                break;
            case 11:
                    obj.StrtWith();
                break;
            case 12:
                    obj.Equal();
                break;
            case 13:
                    obj.EqualIgn();
                break;
            case 14:
                    obj.TellIndex();
                break;
            case 15:
                    obj.TellIndexlast();
                break;
            case 16:
                    obj.Repl();
                break;
            case 17:
                    obj.Emty();
                break;
            case 18:
                    obj.Mach();
                break;
            case 19:
                    obj.Joining();
                break;
            case 20:
                    obj.ReplFirst();
                break;
            default :
                    System.out.println("Entered Choice is Wrong!!!!!!!!");
        }
    }    
}