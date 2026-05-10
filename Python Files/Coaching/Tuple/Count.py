#Count

my_tuple=()

n=int(input("\nEnter how many numbers to be stored : "))
print("\nEnter ",n," Numbers : ")

for x in range(0,n):
	ele=int(input())
	my_tuple=list(my_tuple)
	my_tuple.append(ele)

print("\nTuple Elements are as follows : \n",my_tuple)

n1=int(input("\nEnter Number to find Repetation : "))
rep=my_tuple.count(n1)

if(rep>1):
	print("\nRepetation of Number is ",rep," times.")
else:
	print("\nNumber does not Repeat.")