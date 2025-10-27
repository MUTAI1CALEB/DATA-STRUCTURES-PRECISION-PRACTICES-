for i in range(6):
    print("*" * i )
print("\n")
for i in range(6):
    print(" " * (6-i-1) + "*" * i )
print("\n")
for i in range(6,-1,-1):
    print("*"* i) 
print("\n")
for i in range(6,-1,-1):
    print(" " * (6-i) + "*"*i)
print("\n")

for i in range (5):
    if (i<4):
        print("*")
    if (i == 4):
        print(" *" *4)

'''student = {"Stud-name": "Cal",
           "Course":["Comp sci","Law"],
           "Reg_number":"SCT211-2024"}
print(student["Course"][1])
print(student["Stud-name"])
KAL = student["Reg_number"]
print(KAL)
print(student.keys())'''