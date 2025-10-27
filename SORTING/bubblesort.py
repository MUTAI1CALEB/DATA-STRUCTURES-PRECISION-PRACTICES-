def bubblesort(list):
    n = len(list)
    for i in range(n-1):
        for j in range (n-i-1):
            if list[j] > list[j+1]:
                temp = list[j]
                list[j] = list[j+1]
                list[j+1] = temp
    return True

list = [3252,2451,21,31]

if bubblesort(list):
    print("Sorted list")
    print(list)