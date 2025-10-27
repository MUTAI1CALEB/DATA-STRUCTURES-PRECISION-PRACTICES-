#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *link;
};
struct node *createnewnode(int data){
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode -> data = data;
    newnode -> link = NULL;
}

int main(){
    struct node *head = NULL;
    struct node *temp = NULL;
    struct node *current = NULL;

    int n = 4;
    for(int i=0;i<n;i++){
        temp = createnewnode(i);
        if(head == NULL){
            head = temp;
            current = head;
        }else{
            current ->link = temp;
            current = current -> link;
        }
    }
    current = head;
    while (current != NULL) {
        printf("%d -> ", current->data);
        current = current->link;
    }
    printf("NULL\n");



    /*head = (struct node *)malloc(sizeof(struct node));
    second = (struct node *)malloc(sizeof(struct node));
    
    head->data = 45;
    head->link = NULL;
    second-> data = 98;
    head->link = second;
    printf("Head address: %p\n", head);
    printf("Data: %d\n", head ->data);
    printf("Data: %d\n", head ->link->data);
    free(head);
    free(second);*/

    return 0;
}
