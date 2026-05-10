#PROGRAM TO FIND WHETHER LETTER IS A VOWEL or CONSONENT

list=[]

n=int(input("Enter the number of Elements to be stored : "))

print("\nEnter ",n," letters for the list : ")

for x in range(0,n):
	a=input()
	list.append(a)

print(list)

if(a or e or i or o or u)in list:
	print("Vowels Exits.")
else:
	print("Vowels not Exits.")