# Sets Finding Object

mem={}

n=int(input("Enter No. of  objects you Want : "))
print("Enter ",n," Objects : ")

for x in range(0,n):
	ele=input()
	mem=list(mem)
	mem.append(ele)
print("\nObjects are as Follows : ",mem,"\t")

n1=input("\nEnter Object to be Find : ")

if n1 in mem:
	print("\nObject Found.")
	print("Object is : ",n1)
else:
	print("\nObject Not Found.")	