#include<stdio.h>
#include<math.h>
#include<string.h>

void Celsius_to_Fahrenhiet()

{
	float c,f;
	int deg=248;
	printf("Enter Temperature in Celsius : ");
	scanf("%f",&c);
	f=1.8*c+32;
	printf("Temperature in Fahrenhiet : %.2f%cF\n",f,deg);
}

void Fahrenhiet_to_Celsius()
{
	float c,f;
	int deg=248;
	printf("\nEnter Temperature in Fahrenhiet : ");
	scanf("%f",&f);
	c=(f-32)*5/9;
	printf("Temperature in Celsius : %.2f%cC",c,deg);
}

void Binary_to_Decimal()
{
	long bn,d,dn=0,r,c=0,i;
	printf("Enter a Binary Number :");
	scanf("%ld",&bn);
	while(bn!=0)
	{
		r=bn%10;
				for(i=0;i<=c;i++)
				{
					d=r*pow(2,i);
				}
		dn=dn+d;		
		bn=bn/10;
		c++;
	}
	printf("The decimal Number is : %ld",dn);
}

void Decimal_to_Binary()
{
	int dn,i=0,j,a[50],b[100];
	int r,temp=0;
	printf("Enter a Decimal Number :");
	scanf("%d",&dn);
	printf("\nThe binary Number is : ");
	while(dn!=0)
	{
		a[i]=dn%2;
		dn=dn/2;
		i++;	
	}
	for(j=i-1;j>=0;j--)
		{
			printf("%d",a[j]);	
		}
	
}
main()
{
	int ch;
	printf("1.Celsius to Fahrenhiet \n 2.Fahrenhiet to Celsius \n 3.Binary to Decimal \n 4.Decimal to Binary ");
	printf("\nEnter your Choice from above :");
	scanf("%d",&ch);
	switch(ch)
	{
	case 1:
		Celsius_to_Fahrenhiet();
	break;
	case 2:
		Fahrenhiet_to_Celsius();
	break;
	case 3:
		Binary_to_Decimal();
	break;
	case 4:
		Decimal_to_Binary();
	break;	
	default : printf("Wrong Choice Entered");	
	}
	return 0;
}


