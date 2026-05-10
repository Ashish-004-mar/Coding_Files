#Employee DataBase

ename=input("Enter Name of Employee : ")
edes=input("Enter Designation of Employee : ")
eadd=input("Enter Address of Employee :")
econt=input("Enter Employee Contact number : ")
bs=float(input("Enter Basic Salary of Employee : "))

hra=(bs*5)/100
ta=(bs*10)/100
da=(bs*7)/100
pf=(bs*15)/100
esi=(bs*9)/100
Grs=(bs+hra+ta+da+pf+esi)
nets=Grs-(ta+esi+hra)

print("***************Employee DataBase***************")
print("\nName : ",ename)
print("Designation : ",edes)
print("Address : ",eadd)
print("Contact Number : ",econt)

print("\nBasic Salary is : ",bs)
print("House Rental Allownace is : ",hra)
print("Travelling Allownace is : ",ta)
print("Daily Allownace is : ",da)
print("Provident Fund is : ",pf)
print("Employee's State Insurance Scheme is : ",esi)
print("\nGross Salary is : ",Grs)
print("Net Salary is : ",nets,"\n")
print("**********************End**********************")