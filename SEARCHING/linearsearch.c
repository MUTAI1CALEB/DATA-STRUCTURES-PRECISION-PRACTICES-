#include <stdio.h>

int main(){
    int a[100], n,i,j,s;
    printf("Enter the number of elements in the array: ");
    scanf("%d",&n);
    printf("Enter the elements of the array:");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("Enter the elemnt to be searched: ");
    scanf("%d",&s);
    for(i=0;i<n;i++){
        if(a[i]==s){
            printf("Element found at position %d\n",i+1);
            break;
        }
    }
    if(i==n){
        printf("Element not found\n");
    }
    return 0;

}