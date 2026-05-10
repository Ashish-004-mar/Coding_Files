#Calculator

print("\nChoices --------------------------->\n")
print("1.Sum\n2.Multiplication\n3.Subtraction\n4.Division\n5.Remainder\n")
ch=int(input("Select Choice : "))

match ch:
	case 1:
		num1=int(input("\nEnter first Number : "))
		num2=int(input("Enter second Number : "))
		print("\nSum of ",num1," and ",num2," is : ",(num1+num2))
	case 2:
		num1=int(input("\nEnter first Number : "))
		num2=int(input("Enter second Number : "))
		print("\nProduct of ",num1," and ",num2," is : ",(num1*num2))
	case 3:
		num1=int(input("\nEnter first Number : "))
		num2=int(input("Enter second Number : "))
		if(num1>num2):
			print("\nDifference of ",num1," and ",num2," is : ",(num1-num2))
		else:
			print("\nDifference of ",num1," and ",num2," is : ",(num2-num1))
	case 4:
		num1=int(input("\nEnter first Number : "))
		num2=int(input("Enter second Number : "))
		if(num1>num2):
			print("\nDivision of ",num1," and ",num2," is : ",(float(num1/num2)))
		else:
			print("\nDivision of ",num1," and ",num2," is : ",(float(num2/num1)))
	case 5:
		num1=int(input("\nEnter first Number : "))
		num2=int(input("Enter second Number : "))
		if(num1>num2):
			print("\nRemainder of ",num1," and ",num2," is : ",(num1%num2))
		else:
			print("\nRemainder of ",num1," and ",num2," is : ",(num2%num1))