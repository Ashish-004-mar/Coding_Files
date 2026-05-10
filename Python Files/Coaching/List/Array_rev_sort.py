#sorting of list elements

list=[]
list1=[]
n=int(input("Enter the number of elements to be stored : "))

print("\nEnter ",n," Elements : ")

for a in range(0,n):
	b=int(input())
	list.append(b)
	list1.append(b)
print("\nThe original list is as \n",list)

list.sort()
print("\nThe sorted list in ascending order is \n",list)

list.sort(reverse=True)
print("\nThe sorted list in descending order is \n",list)

list1.reverse()
print("\nThe reverse list is \n",list1)

######################################################################################

list2=[]
list3=[]
n=int(input("\n Enter the number of elements to be stored : "))

print("\nEnter ",n," Names(Fruits/Vegetables/Sports,etc) : ")

for a in range(0,n):
	b=input()
	list2.append(b)
	list3.append(b)
print("\nThe original list is as \n",list2)

list2.sort()
print("\nThe sorted list in ascending order is \n",list2)

list2.sort(reverse=True)
print("\nThe sorted list in descending order is \n",list2)

list3.reverse()
print("\nThe reverse list is \n",list3)