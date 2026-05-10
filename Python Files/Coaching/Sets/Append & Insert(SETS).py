#sets (Append) function

import os
mem={}

n=int(input("Enter no objects you want to store : "))

print("\nEnter ",n," Objects : ")

for x in range(1,n+1):
	ele=input()
	mem=list(mem)
	mem.append(ele)

print("\nSet is as follows : ")
print(mem)

#################################################################################
os.system('pause')
os.system('cls')
mem1={}

n1=int(input("Enter no objects you want to store : "))

for x in range(0,n1):
	pos=int(input("Enter position of the object : "))
	ele=input("Enter the object : ")
	mem1=list(mem1)
	mem1.insert(pos,ele)
print("\nSet is as follows : ")
print(mem1)