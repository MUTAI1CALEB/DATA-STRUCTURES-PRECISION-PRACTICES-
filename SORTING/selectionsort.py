"""def selection_sort(list):
    for i in range(len(list)):
        min = i
        for j in range (i+1, len(list)):
            if (list[j] < list[min]):
                min = j
        temp = list[i]
        list[i] = list[min]
        list[min] = temp
        return True

list = [2234,34,454,3,65534,5435]

if selection_sort(list):
    print("Sorted list is : ")
print(list)"""

n = int(input("Enter the number of elemnts in the array:"))
arr = []
for i in range(n):
    elem = int(input("Enter the elements:"))
    arr.append(elem)

print(arr)