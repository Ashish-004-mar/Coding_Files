#Insert at custom Place

list1=[]		##User-Defined

n=int(input("Enter the number of elements to be stored : "))

for x in range(0,n):
	pos=int(input("Enter the position of element : "))
	element=input(('Enter the element of List : '))
	list1.insert(pos,element)

print("\nThe list is as follows : ",list1)

##################################################################################

		##Pre-Defined

list=["apple","Kiwi","Guava","mango","orange","Pineapple"]

list.insert(2,"Grapes")

print("\nList is as follows : ",list)