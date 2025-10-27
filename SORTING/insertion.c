#include <stdio.h>

void printArray(int array[],int n){
    int i;
    printf("Sorted array is: ");
    for(i=0;i<n;i++){
        if(i>0){
            printf(",");   //print the comma before the elements except the first 
        }
        printf("%d ", array[i] );
    }
}
int main(){
    int i,n,a[100], temp ,j;
    printf("Enter the number of elements in the array:");
    scanf("%d", &n);
    printf("Enter the number of elements of the array:\n");
    for(i=0;i<n;i++)
        scanf("%d", &a[i]);
    
    for(i=1;i<n;i++){
        j=i;
        while(j>0 && a[j]<a[j-1]){
            temp = a[j];
            a[j] = a[j-1];
            a[j-1] = temp;
            j--;
        }
    }
    printArray(a,n);
}