#Character Pattern

n=int(input("Enter Number of Rows : "))
r=n+1

print("\nPattern 1 : \n")
for i in range(1,r):
	c=65
	for j in range(0,i):
		print(chr(c),end=" ")
		c=c+1
	print("\n",end="")
#################################################
print("\nPattern 2 : \n")
for i in range(1,r):
	c=65
	for j in range(0,i):
		print(chr(c),end=" ")
	print("\n",end="")
#################################################
print("\nPattern 3 : \n")
for i in range(1,r):
	c=65
	for j in range(0,i):
		print(chr(c),end=" ")
		c=c+1
	print("\n",end="")