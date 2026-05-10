'''name=input("Enter your Name : ")
print("Hello ",name)
print("Welcome to Amrapali University")             #Q1
##########################################################################################################################

n1=int(input("\nEnter First Number : "))
n2=int(input("Enter Second Number : "))

print("Sum of ",n1," and ",n2," is : ",n1+n2)

if n1>n2:
    print("Difference of ",n1," and ",n2," is : ",n1-n2)
else:
    print("Difference of ",n1," and ",n2," is : ",n2-n1)

print("Product of ",n1," and ",n2," is : ",n1*n2)

if n1>n2:
    print("Quotient of ",n1," and ",n2," is : ",n1//n2)
else:
    print("Quotient of ",n1," and ",n2," is : ",n2//n1)         #Q2
##############################################################################################################

n1=int(input("\nEnter any Number : "))

if n1%2==0:
    print(n1," is Even.")
else:
    print(n1," is Odd.")        #Q3
##############################################################################################################

temp=float(input("Enter temperature in Celsius : "))
Fern=(temp*1.8)+32
print("Temperature in Fahrenheit is ",Fern)     #Q4
##############################################################################################################

pie=3.14
r=float(input("Enter Radius for circle : "))
area= pie*r*r
print("Area of Circle is ",area)                #Q5'''
###############################################################################################################