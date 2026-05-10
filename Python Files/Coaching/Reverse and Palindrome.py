#Reverse, Palindrome,Factorial,Prime Number
import math

print("\nChoices -------------------------------->\n")
print("1.Reverse a Number\n2.Palindrome Number\n3.Factorial\n4.Prime Number\n5.Armstrong number\n6.Strong Number\n")
ch=int(input("Select Choice : "))

match ch:
	case 1:
		n=int(input("Enter any Number : "))
		temp=0
		while(n!=0):
			r=n%10
			temp=temp*10+r
			n=n//10
		print("Reverse Number is : ",temp)
	case 2:
		n=int(input("Enter any Number : "))
		temp=0
		n1=n
		while(n!=0):
			r=n%10
			temp=temp*10+r
			n=n//10
		print("Reverse Number is : ",temp)
		if(n1==temp):
			print(temp," is a Palindrome Number.")
		else:
			print(temp," is not a Palindrome Number.")
	case 3:
		n=int(input("\nEnter any Number : "))
		fact=1
		for x in range(n,1,-1):
			fact=fact*x
		print("\nFactorial of ",n," is ",fact)

	case 4:
		n=int(input("\nEnter any Number : "))
		c=0
		for i in range(1,n+1):
			if(n%i==0):
				c=c+1
		if(c==2):
			print("\n",n," is a Prime Number.")
		else:
			print("\n",n," is not a Prime Number.")
	case 5:
		n=int(input("\nEnter any Number : "))
		n1=n
		n2=n1
		c=0
		arm=0
		while(n!=0):
			r=n%10
			n=n//10
			c=c+1
		while(n1>0):
			d=n1%10
			arm=arm+pow(d,c)
			n1=n1//10
		if(arm==n2):
			print("\n",n2," is an Armstrong Number.")
		else:
			print("\n",n2," is not an Armstrong Number.")
	case 6:
		n=int(input("\nEnter any Number : "))
		n1=n
		fact=1
		sum=0
		while(n!=0):
			r=n%10
			for x in range(r,1,-1):
				fact=fact*x
			sum=sum+fact
			fact=1
			n=n//10
			
		if(n1==sum):
			print("\n",n1,"is an Strong Number.")
		else:
			print("\n",n1,"is not an Strong Number.")