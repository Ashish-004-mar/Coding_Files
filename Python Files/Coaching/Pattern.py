#Patterns
n=int(input("Enter number of Rows : "))
r=n+1

print("\nFirst Pattern : \n")
for i in range(1,r):
	for j in range(0,i):
		print(j,end=" ")
	print("\n",end="")
#################################################
print("\nSecond Pattern : \n")
for i in range(1,r):
	for j in range(0,i):
		print(i,end=" ")
	print("\n",end="")
#################################################
print("\nThird Pattern : \n")
for i in range(1,r):
	for j in range(0,i):
		print("*",end=" ")
	print("\n",end="")
#################################################
print("\nFourth Pattern : \n")
for i in range(1,n+1):
	for j in range(i,n):
		print(" ",end=" ")
	for k in range(1,i+1):
		print(k,end=" ")
	print("\n",end="")
#################################################
print("\nFifth Pattern : \n")
for i in range(1,n+1):
	for j in range(i,n):
		print(" ",end=" ")
	for k in range(1,i+1):
		print(i,end=" ")
	print("\n",end="")
#################################################
print("\nSixth Pattern : \n")
for i in range(1,n+1):
	for j in range(i,n):
		print(" ",end=" ")
	for k in range(1,i+1):
		print("*",end=" ")
	print("\n",end="")
#################################################
print("\nSeventh Pattern : \n")
for i in range(r,1,-1):
	for j in range(i-1,0,-1):
		print(j,end=" ")
	print("\n",end="")
#################################################
print("\nEigth Pattern : \n")
for i in range(r,1,-1):
	for j in range(i-1,0,-1):
		print(i-1,end=" ")
	print("\n",end="")
#################################################
print("\nNinth Pattern : \n")
for i in range(r,1,-1):
	for j in range(i-1,0,-1):
		print("*",end=" ")
	print("\n",end="")
#################################################
print("\nTenth Pattern : \n")
for i in range(r,1,-1):
	for j in range(i,r):
		print(" ",end=" ")
	for k in range(1,i):
		print("*",end=" ")
	print("\n",end="")
#################################################
print("\nEleventh Pattern : \n")
for i in range(r,1,-1):
	for j in range(i,r):
		print(" ",end=" ")
	for k in range(i-1,0,-1):
		print(k,end=" ")
	print("\n",end="")
#################################################
print("\nTwelth Pattern : \n")
for i in range(r,1,-1):
	for j in range(i,r):
		print(" ",end=" ")
	for k in range(i,1,-1):
		print(i-1,end=" ")
	print("\n",end="")