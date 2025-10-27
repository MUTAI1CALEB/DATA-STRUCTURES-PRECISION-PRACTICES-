def insertion_sort(list):
    for i in range (1, len(list)):
        key = list[i]
        j= i-1
        while j>=0 and key<list[j]:
            list[j+1] = list[j]
            j -= 1
        list[j+1] = key
    return True    
    
list = [3252,2451,21,31]


if insertion_sort(list):
    print(list)