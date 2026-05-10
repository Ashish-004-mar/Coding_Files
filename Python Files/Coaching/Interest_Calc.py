#Simple Interest and Compound Interest

p=float(input("Enter Principal Amount : "))
r=int(input("Enter Rate of Interest : "))
t=int(input("Enter Time in Years : "))

SI=(p*r*t)/100
CI=p*(1+r/t)**(t)

print("\nSimple Interest is : ",SI)
print("Compound Interest is : ",CI)