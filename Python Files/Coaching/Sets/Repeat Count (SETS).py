# Sets Count(Repeatation)

mem={}

n=int(input("Enter numbers to be stored : "))
print("Enter ",n," Numbers : ")

for x in range(1,n+1):
	ele=int(input())
	mem=list(mem)
	mem.append(ele)
print("\nNumbers Stored are : ",mem,"\t")

n1=int(input("\nEnter Number to find Repetation : "))
rep=mem.count(n1)

if (rep>1):
	print("\nNumber Found!")
	print("Number repeats ",rep," times.")
else:
	print("\nNumber Not Found!!")