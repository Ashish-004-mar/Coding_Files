#Finding element of list

names=[]

n=int(input("Enter number of Objects to be stored : "))

print("\nEnter ",n," Objects : ")

for x in range(0,n):
	b=input()
	names.append(b)

n1=input("\n Enter Object you want to find in list: ")

if n1 in names:
	print("Object found.")
else:
	print("Object not found.")