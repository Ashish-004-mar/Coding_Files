# dictionaries

car={"Name" : "Kia",
        "Model" : 2024
       }
print("Car details are : ",car)

#To know Length
n=len(car)
print("Length of Dictionary  : ",n)

#Accessing Elements
print(car["Name"])

#Updating Elements
car.update({"Colour" : "White",
	   "Variant" : "Carnival"
	 })
print("\nUpdated Car Details : ",car)

#To Delete or Remove Element from Dictionary
ch=input("\nEnter Element you want to delete : ")
car.pop(ch)
print("\nUpdated Car Details : ",car)

#Clear Dictionary
car.clear()
print("\nUpdated Clear Car Details : ",car)