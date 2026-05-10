#Number Series MATCH (inplace of Switch)

print("\nChoices ------------------------------------------>\n")
print("1.Number Series\n2.Reverse Number Series\n3.Square Number Series\n4.Reverse Square Number Series\n5.Cubic Number Series\n6.Reverse Cubic Number Series\n")
ch=int(input("Select Choice : "))

match ch:
	case 1:
		n=int(input("Enter Starting Point : "))
		n1=int(input("Enter Ending Point : "))

		print("\nNumber Series : \n")
		while(n<=n1):
			print(n)
			n=n+1
	case 2:
		n=int(input("Enter Starting Point : "))
		n1=int(input("Enter Ending Point : "))

		print("\nReverse Number Series : \n")
		while(n<=n1):
			print(n1)
			n1=n1-1
	case 3:
		n=int(input("Enter Starting Point : "))
		n1=int(input("Enter Ending Point : "))

		print("\nSquare Series : \n")
		while(n<=n1):
			print(n**2)
			n=n+1
	case 4:
		n=int(input("Enter Starting Point : "))
		n1=int(input("Enter Ending Point : "))

		print("\nReverse Square Series : \n")
		while(n<=n1):
			print(n1**2)
			n1=n1-1
	case 5:
		n=int(input("Enter Starting Point : "))
		n1=int(input("Enter Ending Point : "))

		print("\nCubic Series : \n")
		while(n<=n1):
			print(n**3)
			n=n+1
	case 6:
		n=int(input("Enter Starting Point : "))
		n1=int(input("Enter Ending Point : "))

		print("\nReverse Cubic Series : \n")
		while(n<=n1):
			print(n1**3)
			n1=n1-1