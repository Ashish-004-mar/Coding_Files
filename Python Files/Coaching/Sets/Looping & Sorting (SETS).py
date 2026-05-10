# Sets Sorting and Looping

mem={12,23,34,45,56,56,67,78,87,89,89,9,45,56,78,89,90,78,45,23,12,243,34,45,65,77,67,8787,888,78}
mem=list(mem)

## To know Length of Set
n=len(mem)

for x in range(0,n):
	print(mem[x])

mem.sort()

print("\nSorted Elements : ")
for x in range(0,n):
	print(mem[x])