#Merge of 2 lists

list=[]
list1=[]

n=int(input("\nEnter how many no. of elements to be stored : "))

print("\nEnter ",n," Elements : ")
for x in range(0,n):
	a=input()
	list.append(a)

print("\nEnter ",n," Elements : ")
for x in range(0,n):
	b=input()
	list1.append(b)

print("\n List 1st : ",list)
print("\n List 2nd : ",list1)

for x in range(0,n):
	mrg=list+list1
print("\n Sum of Both the Lists is : ",mrg)
################################################################################

list.extend(list1)
print("\nList after Extend : ",list)