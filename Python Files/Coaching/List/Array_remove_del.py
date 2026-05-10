#Removing array elements

list=[]

n=int(input("Enter number of Elements to be stored : "))

print("\nEnter ",n," Names : \n")

for x in range(1,n+1):
	element=input()
	list.append(element)

print("\nElements are : ")
print(list)

n1=int(input("\nEnter the position of element you  want to delete : "))

list.pop(n1)

print("\n Modified Elements are : ")
print(list)

##########################################################################################

list1=[]

print("\nEnter ",n," Elements : \n")

for x in range(1,n+1):
	element=input()
	list1.append(element)

print("\nElements are : ")
print(list1)

n2=input("\nEnter Element you  want to delete : ")

list1.remove(n2)

print("\n Modified Elements are : ")
print(list1)

##########################################################################################

list2=[]

print("\nEnter ",n," Elements : \n")

for x in range(1,n+1):
	element=input()
	list2.append(element)

print("\nElements are : ")
print(list2)

n3=input("\nEnter Element you  want to delete : ")

del list2[n3]

print("\n Modified Elements are : ")
print(list2)