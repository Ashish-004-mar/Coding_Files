import java.io.*;
import java.util.Scanner;
import java.lang.*;

class Quiz
{
	public static void main(String args[])
	{
		int ch,ch1,ch2,ch3,c=0;
		Scanner s=new Scanner(System.in);

		System.out.println("\nQ1. Who is the father of the C language?");
		System.out.println("\n1) Bjarne Stroustrup\n2) James Gosling\n3) Dennis Ritchie\n4) Guido van Rossum");
		System.out.print("\nEnter Option : ");
		ch=s.nextInt();
		if(ch==3)
		{
			System.out.println("\nCorrect Answer");
			c=c+5;
			System.out.println("Points Scored : "+c);

			System.out.println("\nQ2.  Which symbol is used to denote a preprocessor statement in C?");
			System.out.println("\n1) !\n2) #\n3) ~\n4) ;");
			System.out.print("\nEnter Option : ");
			ch1=s.nextInt();
			if(ch1==2)
			{
				System.out.println("\nCorrect Answer");
				c=c+5;
				System.out.println("Points Scored : "+c);

				System.out.println("\nQ3.  Which of the following is NOT a valid C variable name?");
				System.out.println("\n1) my_variable\n2) _count\n3) 1st_number\n4) totalAmount");
				System.out.print("\nEnter Option : ");
				ch2=s.nextInt();
				if(ch2==3)
				{
					System.out.println("\nCorrect Answer");
					c=c+5;
					System.out.println("Points Scored : "+c);
					System.out.println("\nQ4. C Language developed at _____");
					System.out.println("\n1). AT & T's Bell Laboratories of USA in 1972B.\n2). AT & T's Bell Laboratories of USA in 1970C.\n3). Sun Microsystems in 1973D.\n4). Cambridge University in 1972");
					System.out.print("\nEnter Option : ");
					ch3=s.nextInt();
					if(ch3==1)
					{
						System.out.println("\nCorrect Answer");
						c=c+5;
						System.out.println("Points Scored : "+c);
					}
					else
					{
						System.out.println("\nWrong Answer");
						c=c-5;
						System.out.println("Points Scored : "+c);	
					}
				}
				else
				{
					System.out.println("\nWrong Answer");
					c=c-5;
					System.out.println("Points Scored : "+c);
					System.out.println("\nQ4. C Language developed at _____");
					System.out.println("\n1). AT & T's Bell Laboratories of USA in 1972B.\n2). AT & T's Bell Laboratories of USA in 1970C.\n3). Sun Microsystems in 1973D.\n4). Cambridge University in 1972");
					System.out.print("\nEnter Option : ");
					ch3=s.nextInt();
					if(ch3==1)
					{
						System.out.println("\nCorrect Answer");
						c=c+5;
						System.out.println("Points Scored : "+c);
					}
					else
					{
						System.out.println("\nWrong Answer");
						c=c-5;
						System.out.println("Points Scored : "+c);	
					}
				}
			}
			else
			{
				System.out.println("\nWrong Answer");
				c=c-5;
				System.out.println("Points Scored : "+c);

				System.out.println("\nQ3.  Which of the following is NOT a valid C variable name?");
				System.out.println("\n1) my_variable\n2) _count\n3) 1st_number\n4) totalAmount");
				System.out.print("\nEnter Option : ");
				ch2=s.nextInt();
				if(ch2==3)
				{
					System.out.println("\nCorrect Answer");
					c=c+5;
					System.out.println("Points Scored : "+c);
					System.out.println("\nQ4. C Language developed at _____");
					System.out.println("\n1). AT & T's Bell Laboratories of USA in 1972B.\n2). AT & T's Bell Laboratories of USA in 1970C.\n3). Sun Microsystems in 1973D.\n4). Cambridge University in 1972");
					System.out.print("\nEnter Option : ");
					ch3=s.nextInt();
					if(ch3==1)
					{
						System.out.println("\nCorrect Answer");
						c=c+5;
						System.out.println("Points Scored : "+c);
					}
					else
					{
						System.out.println("\nWrong Answer");
						c=c-5;
						System.out.println("Points Scored : "+c);	
					}
				}
				else
				{
				System.out.println("\nWrong Answer");
				c=c-5;
				System.out.println("Points Scored : "+c);
					System.out.println("\nQ4. C Language developed at _____");
					System.out.println("\n1). AT & T's Bell Laboratories of USA in 1972B.\n2). AT & T's Bell Laboratories of USA in 1970C.\n3). Sun Microsystems in 1973D.\n4). Cambridge University in 1972");
					System.out.print("\nEnter Option : ");
					ch3=s.nextInt();
					if(ch3==1)
					{
						System.out.println("\nCorrect Answer");
						c=c+5;
						System.out.println("Points Scored : "+c);
					}
					else
					{
						System.out.println("\nWrong Answer");
						c=c-5;
						System.out.println("Points Scored : "+c);	
					}
				}
			}
		}
		else
		{
			System.out.println("\nWrong Answer");
			c=c-5;
			System.out.println("Points Scored : "+c);

			System.out.println("\nQ2.  Which symbol is used to denote a preprocessor statement in C?");
			System.out.println("\n1) !\n2) #\n3) ~\n4) ;");
			System.out.print("\nEnter Option : ");
			ch1=s.nextInt();
			if(ch1==2)
			{
				System.out.println("\nCorrect Answer");
				c=c+5;
				System.out.println("Points Scored : "+c);

				System.out.println("\nQ3.  Which of the following is NOT a valid C variable name?");
				System.out.println("\n1) my_variable\n2) _count\n3) 1st_number\n4) totalAmount");
				System.out.print("\nEnter Option : ");
				ch2=s.nextInt();
				if(ch2==3)
				{
					System.out.println("\nCorrect Answer");
					c=c+5;
					System.out.println("Points Scored : "+c);
					System.out.println("\nQ4. C Language developed at _____");
					System.out.println("\n1). AT & T's Bell Laboratories of USA in 1972B.\n2). AT & T's Bell Laboratories of USA in 1970C.\n3). Sun Microsystems in 1973D.\n4). Cambridge University in 1972");
					System.out.print("\nEnter Option : ");
					ch3=s.nextInt();
					if(ch3==1)
					{
						System.out.println("\nCorrect Answer");
						c=c+5;
						System.out.println("Points Scored : "+c);
					}
					else
					{
						System.out.println("\nWrong Answer");
						c=c-5;
						System.out.println("Points Scored : "+c);	
					}
				}
				else
				{
					System.out.println("\nWrong Answer");
					c=c-5;
					System.out.println("Points Scored : "+c);
					System.out.println("\nQ4. C Language developed at _____");
					System.out.println("\n1). AT & T's Bell Laboratories of USA in 1972B.\n2). AT & T's Bell Laboratories of USA in 1970C.\n3). Sun Microsystems in 1973D.\n4). Cambridge University in 1972");
					System.out.print("\nEnter Option : ");
					ch3=s.nextInt();
					if(ch3==1)
					{
						System.out.println("\nCorrect Answer");
						c=c+5;
						System.out.println("Points Scored : "+c);
					}
					else
					{
						System.out.println("\nWrong Answer");
						c=c-5;
						System.out.println("Points Scored : "+c);	
					}	
				}
			}
			else
			{
				System.out.println("\nWrong Answer");
				c=c-5;
				System.out.println("Points Scored : "+c);

				System.out.println("\nQ3.  Which of the following is NOT a valid C variable name?");
				System.out.println("\n1) my_variable\n2) _count\n3) 1st_number\n4) totalAmount");
				System.out.print("\nEnter Option : ");
				ch2=s.nextInt();
				if(ch2==3)
				{
					System.out.println("\nCorrect Answer");
					c=c+5;
					System.out.println("Points Scored : "+c);
					System.out.println("\nQ4. C Language developed at _____");
					System.out.println("\n1). AT & T's Bell Laboratories of USA in 1972B.\n2). AT & T's Bell Laboratories of USA in 1970C.\n3). Sun Microsystems in 1973D.\n4). Cambridge University in 1972");
					System.out.print("\nEnter Option : ");
					ch3=s.nextInt();
					if(ch3==1)
					{
						System.out.println("\nCorrect Answer");
						c=c+5;
						System.out.println("Points Scored : "+c);
					}
					else
					{
						System.out.println("\nWrong Answer");
						c=c-5;
						System.out.println("Points Scored : "+c);	
					}
				}
				else
				{
					System.out.println("\nWrong Answer");
					c=c-5;
					System.out.println("Points Scored : "+c);
					System.out.println("\nQ4. C Language developed at _____");
					System.out.println("\n1). AT & T's Bell Laboratories of USA in 1972B.\n2). AT & T's Bell Laboratories of USA in 1970C.\n3). Sun Microsystems in 1973D.\n4). Cambridge University in 1972");
					System.out.print("\nEnter Option : ");
					ch3=s.nextInt();
					if(ch3==1)
					{
						System.out.println("\nCorrect Answer");
						c=c+5;
						System.out.println("Points Scored : "+c);
					}
					else
					{
						System.out.println("\nWrong Answer");
						c=c-5;
						System.out.println("Points Scored : "+c);	
					}	
				}
			}
		}
	}
}
