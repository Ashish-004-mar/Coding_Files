#cube,square,fabonacci

a=int(input("Enter Starting Point : "))
b=int(input("Enter Ending Point : "))

print("\nSquare Series of given Numbers : ")

for x in range(a,b):
	print(x**2,end=" ")

print("\n")

if(a%2==0):
    print("Square Series of Even Numbers : ")
    for y in range(a,b,2):
        print(y**2,end=" ")

else:
    print("Square Series of Odd Numbers : ")
    for y in range(a,b,2):
        print(y**2,end=" ")

c=int(input("\n\nEnter Starting Point : "))
d=int(input("Enter Ending Point : "))

print("\nCube Series of given Numbers : ")

for x in range(c,d):
	print(x**3,end=" ")

print("\n")

if(a%2==0):
    print("Cube Series of Even Numbers : ")
    for y in range(c,d,2):
        print(y**3,end=" ")

else:
    print("Cube Series of Odd Numbers : ")
    for y in range(c,d,2):
        print(y**3,end=" ")