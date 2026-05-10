#include<stdio.h>
#include"num_sys.h"
#include<math.h>

main()
{
/*	int n,output;
	
	printf("Provide Number to check whether the number is Palindrome :");
	scanf("%d",&n);
	
	// Palindrome
	output=palin(n);
	if(n==output)
	{
		printf("\n %d is Palindrome Number ",output);
	}
	else
	{
		printf("\n %d is not Palindrome Number ",output);
	}
	
	// Reverse
	
	output=rev(n);
	printf("\n\nThe reverse of %d number is %d",n,output);*/
	
	//Armstrong 
	int r,temp=0,i,num,c=0,no,ar;
	printf("Enter a Number : ");
	scanf("%d",&num);
	no=num;
	while(num!=0)
	{
		r=num%10;
		
		num=num/10;
		c++;
	}
	while(num!=0)
	{
		for(i=1;i<=c;i++)
			{
				ar=pow(r,i);	
			}
		temp=temp+ar;			
			
	}
	if(no==temp)
	{
		printf("\n %d is Armstrong Number ",temp);
	}
	else
	{
		printf("\n %d is not Armstrong Number ",temp);
	}
	
	
	//Perfect Number
	printf("\n Digits are %d",c);
	return 0;
}
