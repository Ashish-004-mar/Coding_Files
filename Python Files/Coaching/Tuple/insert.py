#Custom position (Insert)

my_tuple=()

n=int(input("\nEnter How many Numbers to be stored : "))

for x in range(0,n):
	pos=int(input("\nEnter Position of element : "))
	ele=input(("\nEnter the Element in Tuple : "))
	my_tuple=list(my_tuple)
	my_tuple.insert(pos,ele)
print("\nElements of Tuple are : \n",my_tuple)
###################################################
my_tuple.insert(5,"Raghav")
print("\nElements of modified Tuple are : \n",my_tuple)
