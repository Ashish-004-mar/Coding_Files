# Sets Reverse and Reverse sorting

mem={}

n=int(input("Enter how many No. you want to store : "))
print("Enter ",n," Numbers : ")

for x in range(0,n):
	ele=int(input())
	mem=list(mem)
	mem.append(ele)

print("\nNormal Set : ",mem,"\t")

mem.sort()
print("\nSorted Ascending Set : ",mem,"\t")

mem.sort(reverse=True)
print("\nSorted Descending Set : ",mem,"\t")

ele1=mem.copy()

ele1.reverse()
print("\nReverse Set : ",mem,"\t")