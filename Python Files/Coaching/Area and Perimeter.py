#Area and Perimeter

pie=3.14

print("\nChoices ---------------------------------->\n")
print("1.Area and Perimeter of Square\n2.Area and Perimeter of Rectangle\n3.Area and Circumference of Circle\n4.Area and Perimeter of Triangle\n")
ch=int(input("Select Choice : "))

match ch:
	case 1:
		num1=int(input("\nEnter a Number : "))
		print("\nArea of Square is : ",num1*num1)
		print("Perimeter of Square is : ",4*num1)
	case 2:
		num1=int(input("\nEnter a Number : "))
		num2=int(input("Enter a Number : "))
		print("\nArea of Rectangle is : ",num1*num2)
		print("Perimeter of Rectangle is : ",2*(num1+num2))
	case 3:
		num2=int(input("Enter a Number : "))
		print("\nArea of Circle is : ",pie*(float(num2*num2)))
		print("Circumference of Circle is : ",2*(float(pie*num2)))
	case 4:
		num1=int(input("\nEnter a Number : "))
		num2=int(input("Enter a Number : "))
		print("\nArea of Triangle is : ",float((num1*num2))/2)
		print("Perimeter of Triangle is : ",(float(num1+num2)+pie))