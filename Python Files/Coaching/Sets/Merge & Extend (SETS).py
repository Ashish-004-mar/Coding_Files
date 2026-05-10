#Sets Merge & Extend

mem={}

n=int(input("Enter how many Numbers you want to Store : "))
print("Enter ",n," Numbers : ")

for x in range(0,n):
	ele=int(input())
	mem=list(mem)
	mem.append(ele)

mem1={}

n1=int(input("Enter how many Objects you want to Store : "))
print("Enter ",n1," Objects : ")

for x in range(0,n1):
	ele1=input()
	mem1=list(mem1)
	mem1.append(ele1)

print("\nSet 1st Elements : ",mem,"\t")
print("\nSet 2nd Elements : ",mem1,"\t")

for x in range(0,n):
	mrg=mem+mem1
print("\nMerged Sets : ",mrg,"\t")

mem.extend(mem1)
print("\nExtend Set : ",mem,"\t")