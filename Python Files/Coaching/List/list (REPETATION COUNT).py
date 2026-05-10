#Count function

list=[]

n=int(input("Enter Number of elements to be stored : "))

print("Enter ",n," elements : ")

for x in range(0,n):
	b=int(input())
	list.append(b)

n1=int(input("\nEnter number you want to count repetation : "))
rep=list.count(n1)
if (rep>1):
	print("\nThe number is repeated ",rep," times.")
else:
	print("\nNumber does not Repeat.")
