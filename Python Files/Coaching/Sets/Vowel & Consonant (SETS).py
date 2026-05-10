# Sets Find Vowel or Consonant

mem={}
mem=list(mem)

n=int(input("Enter how many Letters you want to store : "))
print("Enter ",n," Letters : ")

for x in range(0,n):
	ele=input()
	mem.append(ele)
print("\nLetters are as follows : ",mem,"\t")


if 'a' or 'e' or 'i' or 'o' or 'u' in mem:
	count=0
	for x in range(0,n):
		count=count+1
if (count>0):
	print("Vowels Exists.")
	print("No. of vowels : ",count)
else:
	print("Vowels Does Not Exists.")
	print("No. of vowels : ",count)