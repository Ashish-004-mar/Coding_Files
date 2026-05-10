#Squareroot and Square

import math

n=int(input("\nEnter a Number : "))
n1=int(input("Enter power : "))

n2=math.pow(n,n1)
print("\nValue of Number to its power is : ",int(n2))

n3=math.sqrt(n)
print("Square Root of Given Number is : ",n3)

n4=math.fabs(n)
print("Absolute Value is : ",n4)   # Provides Positive values

n6=[1,2,3,4,5]
n5=math.prod(n6)
print("Product is : ",n5) #USed for Multiplication In Array Elements(1D Array)

n7=round(n3,2)
print("Rounf off is : ",n7) # Gives Round Off of a Given Decimal Number