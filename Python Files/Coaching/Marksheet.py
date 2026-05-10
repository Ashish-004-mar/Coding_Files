#Student Marksheet

sname=input("Enter Name of Student : ")
sr_no=int(input("Enter Roll Number of Student : "))
sclass=input("Enter Class of Student : ")

emarks=float(input("\nEnter Student marks of English : "))
hmarks=float(input("Enter Student marks of Hindi : "))
mmarks=float(input("Enter Student marks of Maths : "))
smarks=float(input("Enter Student marks of Science : "))
ssmarks=float(input("Enter Student marks of Social Science : "))
skmarks=float(input("Enter Student marks of Skill Subject : "))

obt_mrk=(emarks+hmarks+mmarks+smarks+ssmarks+skmarks)
per=obt_mrk/6

print("\n************Student Marksheet************")
print("Student Name : ",sname)
print("Student Roll Number : ",sr_no)
print("Student Class : ",sclass)
print("Total Marks : 600")
print("Obtained Marks : ",obt_mrk)
print("Percentage : ",per)
if(per>=85):
	print("Grade : A")
elif(per>=60):
	print("Grade : B")
elif(per>=33):
	print("Grade : C")
else:
	print("FAIL")
print("\n*******************End*******************")