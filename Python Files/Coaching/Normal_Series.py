#Normal Numbers Series

a=int(input("Enter Starting Point : "))
b=int(input("Enter Ending Point : "))

print("\nNormal Series : ")
for x in range(a,b):
	print(x,end=" ")

if(a%2==0):
	print("\n\nEven Series : ")
	for x in range(a,b,2):
		print(x,end=" ")

else:
	print("\n\nOdd Series : ")
	for x in range(a,b,2):
		print(x,end=" ")