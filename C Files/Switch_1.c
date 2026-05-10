#include<stdio.h>

main()
{
				char ch;
				printf("A\nB\nC\nD\nE\nF");
				printf("\n\n Select your Grde from Above List : ");
				scanf("%c",&ch);
				switch (ch)
				{
					case 'A' || 'a':
								printf("\nPercentage is Greater or Equal to 90%");
													break;
					case 'B':
								printf("\nPercentage is Greater or Equal to 75%");
													break;
					case 'C':
								printf("\nPercentage is Greater or Equal to 60%");
													break;					
					case 'D':
								printf("\nPercentage is Greater or Equal to 45%");
													break;					
					case 'E':
								printf("\nPercentage is Greater or Equal to 33%");
													break;
					case 'F':
								printf("\nPercentage is below 33%");
													break;		
					default:
								printf("\nEntered Choice is Wrong");
				}
				
	return 0;
}
