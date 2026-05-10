#Array

list1=[]

n=int(input("Enter the Number of elements to be stored : "))

print("\nEnter ",n," elements in an Array : ")

for x in range(1,n+1):
	elements=input()
	list1.append(elements)

print("\nArray is as follows : ")
print(list1)
