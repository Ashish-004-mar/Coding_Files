#Looping in list

list=[1,67,76,98,90,87,56,87,90,92]


n=len(list)

print("\nElements of the list are as follows : ")
for x in range(0,n):
	print(list[x])

list.sort()

print("The sorted elements of a list are : ")
for x in range(0,n):
	print(list[x])