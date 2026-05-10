#tuple Program

my_tuple=()

print("\nChoices------------------------>\n")
print("\n1.Store Integer Values\n2.Store Character Values\n")
ch=int(input("\nEnter your Choice : "))

match ch:
	case 1:
		n=int(input("\nEnter how many values you want to store : "))
		print("\nEnter ",n," Values : ")
		for x in range(0,n):
			a=int(input())
			my_tuple=list(my_tuple)
			my_tuple.append(a)
		print(my_tuple)
	case 2:
		n=int(input("\nEnter how many things you want to store : "))
		print("\nEnter ",n," Things : ")
		for x in range(0,n):
			a=input()
			my_tuple=list(my_tuple)
			my_tuple.append(a)
		print(my_tuple)
