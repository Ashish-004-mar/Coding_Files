#Fibonacci Series

a,b=0,1
n=int(input("Enter how many numbers Fibonacci series you want : "))
print("\nFibonacci Series is as follows : ")
print(a)
print(b)
for x in range(1,n-1):
	c=a+b
	print(c)
	a=b
	b=c