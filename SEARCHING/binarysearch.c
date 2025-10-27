#include <stdio.h>

int main(){
    int i, first, last, middle, n, s, a[100];
    printf("Enter the number of elements in the array:");
    scanf("%d", &n);
    printf("Enter the elements of the array:");
    for(i=0;i<n;i++)
        scanf("%d", &a[i]);
    printf("Enter the elemnt to be searched:");
    scanf("%d", &s);

    first = 0;
    last = n-1;
    middle = (first+last)/2;
    while(first<=last){
        if(a[middle]<s)
            first = middle + 1;
        else if(a[middle]==s){
            printf("%d found at location %d.\n", s, middle+1);
            break;
        }
        else
            last = middle - 1;
        middle = (first + last)/2;

    }
    if(first>last)
        printf("Not found! %d is not present in the list.\n", s);
}