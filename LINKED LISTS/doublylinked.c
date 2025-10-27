#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *prev;
    struct node *next;
};
struct node *createNewNode(int data){
    struct node *newNode = (struct  node *)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}
void addBeg(struct node **head, struct node *temp ){
    temp->next = *head;
    if(*head != NULL){
        (*head)->prev = temp;//dereference head first
    }
    *head = temp;

}
void addEnd(struct node **head, struct node *temp){
    struct node *ptr = *head;
    while(ptr->next != NULL){
        ptr = ptr->next;
    }
    //temp->next = ptr;
    ptr->next = temp;
    temp->prev = ptr;

}
void addPos(struct node **head, struct node *temp, int pos){
    struct node *ptr = *head;
    for(int i=0;i<pos-1-1;i++){
        ptr = ptr->next;
    }
    struct node *ptr2 = ptr->next;
    temp->prev = ptr;
    ptr->next = temp;
    temp->next = ptr2;
    ptr2->prev = temp;
}
void printList(struct node *head){
    struct node *current = head;
    while(current != NULL){
        printf("%d -> ", current -> data);
        current = current -> next;
    }
    printf("NULL\n");
}
int main(){
    struct node *head = NULL;
    head = (struct node *)malloc(sizeof(struct node));

    head = createNewNode(5);
    head->next = createNewNode(7);
    /*temp->next = NULL;
    temp->prev = NULL;*/
    //printList(temp);
    //printf("Data:%d\n", temp-> data);
    //printf("Prev:%p\n", temp-> prev, "\n");
    //printf("Next:%p\n", temp-> next, "\n");//

    struct node *temp = NULL;
    temp = createNewNode(65);
    struct node *cal = NULL;
    cal = createNewNode(89);
    struct node *sup = NULL;
    sup = createNewNode(24);

    addBeg(&head, temp);
    addEnd(&head, cal);
    addPos(&head, sup, 3);
    /*temp->next = head;
    head->prev = temp;
    head = temp;*/

    printList(head);

}