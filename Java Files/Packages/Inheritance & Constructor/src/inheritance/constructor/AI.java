package inheritance.constructor;
//Calling Construcor with This KEYWORD
public class AI
{
    AI()
    {
        System.out.println("Default Consructor");
    }
    AI(int x)
    {
        this(10,20);
        System.out.println("One Paramerterized : "+x);
    }
    AI(int x,int y)
    {
        this();
        System.out.println("Two Paramerterized : "+x+" and "+y);
    }
    public static void main(String args[])
    {
        AI a=new AI(10);
    }
}