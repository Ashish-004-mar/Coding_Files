# Sets Remove

mem={}

n=int(input("Enter no of objects to be stored : "))
print("Enter ",n," Objects : ")

for x in range(0,n):
	ele=input()
	mem=list(mem)
	mem.append(ele)
print("Members are : ",mem,"\t")

n1=int(input("\nEnter the Location of the object to be removed : "))
mem.pop(n1)

print("\nMembers After Removing are : ",mem,"\t")
###################################################################
##############################COPY

ele1=mem.copy()
print("\nCopied Set : ",ele1,"\t")
#print(type(ele1))

####################################################################
n2=input("\nEnter the object to be removed : ")
ele1.remove(n2)
print("\nUpdated Copied Set : ",ele1,"\t")
####################################################################
ele2=ele1.copy() ## NOT for STRING
print("\nCopied 2nd Set : ",ele2,"\t")
n3=input("\nEnter the object to be removed : ")
del ele2[n3]
print("\nUpdated 2nd Copied Set : ",ele2,"\t")