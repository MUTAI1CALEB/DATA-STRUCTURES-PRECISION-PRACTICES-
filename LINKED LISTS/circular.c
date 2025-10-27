#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *next;
};
struct node *insert(struct node *head, int data){
    struct node *temp = head;
    struct node *new = (struct node *)malloc(sizeof(struct node));
    new->data = data;
    new->next = NULL;
    //If the list is empty
    if (head == NULL){
        new->next = new;
        head = new;
        return head;
    }
    //If the list contains only one node
    else if(temp->next == head){
        head->next = new;
        new->next = head;
    }
    else{
        temp = head;
        while(temp->next != head ){
            temp = temp->next;
        }
        temp->next = new;
        new->next = head;
    }
    return head;
};
void createNew(struct node **head, int data){
    *head = insert(*head, data);
}
void printList(struct node *head){
    struct node *temp = head;
    if (head != NULL){
        do{
            printf("%d ", temp->data);
            temp = temp->next;
        }while(temp != head);
    }
    printf("\n");
}
int main(){
    struct node *head = NULL;
    createNew(&head, 45);
    createNew(&head, 98);
    createNew(&head, 67);
    createNew(&head, 23);

    printList(head);
    return 0;
}
