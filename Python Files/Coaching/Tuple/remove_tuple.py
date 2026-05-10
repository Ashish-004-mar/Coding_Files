#Remove Elements

my_tuple=()
n=int(input("\nEnter no. of Elements to be stored : "))

print("\nEnter ",n," Elements : ")
for x in range(0,n):
	e=input()
	my_tuple=list(my_tuple)
	my_tuple.append(e)
print("\nTuple Elements are as follows : \n",my_tuple)

n1=int(input("\nEnter the position of the Element you want to delete : "))

my_tuple.pop(n1)

print("\nModified Tuple Elements are as follows : \n",my_tuple)

######################################################
###########Copy Tuple

Elements=my_tuple.copy()
print("\nCopied Tuple is : \n",Elements)
print(type(Elements))

##########List to Tuple

ele=tuple(Elements)
print("\nCopied Tuple 2 is : \n",ele)
print(type(ele))

######################################################

n3=input("\nEnter the Element you want to delete : ")
Elements.remove(n3)
print("\nElements after Removed Elements (List): ",Elements)

######################################################
my_tuple1=(1,2,3,4,5,6,7)
my_tuple1=list(my_tuple1)
del my_tuple1[3]
print("\nElements after Removed Elements (Del Commands) (List) : ",my_tuple1)