# Sets Case Sensetive

mem={"apple","Kiwi","Guava","mango","Grapes","orange","Pineapple"}
print("\nNormal Set : ",mem)

mem1=mem.copy()
mem1=list(mem)
mem1.sort()
print("\nSorted Set : ",mem1,"\t")

mem1.sort(key=str.lower)
print("\nSorted Set with SPECIAL CASE : ",mem1,"\t")