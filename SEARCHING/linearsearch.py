def linearsearch(list, n):
    i= 0 
    while i<len (list):
        if list[i]==n:
            return True
        i+=1
    return False
"""for i in range(len(list)):
        if list[i] == n:
            return True
    return False"""

list = [8,5,6,67,7]
n = 677

if linearsearch(list, n):
    print("found")
else:
    print("Not found")
