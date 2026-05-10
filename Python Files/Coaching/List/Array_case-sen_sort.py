#case-sensitive Sorting

list=["apple","Kiwi","Guava","mango","Grapes","orange","Pineapple"]

print("\nOriginal List : ")
print(list)

list.sort()
print("\nSorted List : ",list)

list.sort(key=str.lower)
print("\nActual Sorted list : ",list)