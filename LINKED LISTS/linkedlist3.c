#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *next;
};

struct node *createNewNode(int data){
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode -> data = data;
    newNode -> next = NULL;
    return newNode;
};
void printList(struct node *head){
    struct node *current = head;
    while(current != NULL){
        printf("%d -> ", current -> data);
        current = current -> next;
    }
    printf("NULL\n");
}
void insertbeg(struct node **head , struct node *newnode){

    newnode -> next = *head;
    *head = newnode;
}
//HEAD IS PASSED BY VALUE - THE FUNCTION ONLY GETS A COPY OF THE POINTER FROM THE MAIN
// THUS THE CHANGE IS NOT REFLECTED IN THE MAIN
//THUS WE NEED TO PASS THE ADDRESS
void insertbegg(struct node **head, struct node *cal){
    cal-> next = *head;
    *head = cal;
}
//HERE HEAD IS PASSED BY REFERENCE - THE FUNCTION GETS THE ADDRESS OF THE POINTER
//THUS THE CHANGE IS REFLECTED IN THE MAIN
void insertbeg3(struct node **head, struct node *cal){
    cal-> next = *head;
    *head = cal;
}
//function to insert a node at a position
void insertpos(struct node **head, struct node *dorry, int pos){
    struct node *ptr2 = *head;
    //ptr2 = (struct node *)malloc(sizeof(struct node));
    //when commented the function works because creating a new memory location throw away the address of head
    //thus ptr2 points to garbage value
    int i;
    for(i=1;i<pos-1;i++){
        ptr2 = ptr2 -> next;
    }
    dorry -> next = ptr2 -> next;
    ptr2 -> next = dorry;
};
void insertEnd(struct node **head, struct node *newnode){
    struct node *ptr = *head;
        while (ptr->next != NULL){
            ptr = ptr->next;
        } 
        ptr->next = newnode;
}
void insertEnd2(struct node **head, int data){
    struct node *ptr = *head, *temp;
    temp = (struct node*)malloc(sizeof(struct node));

    temp->data = data;
    temp->next = NULL;

    while(ptr->next != NULL){
        ptr = ptr->next;
    }
    ptr->next = temp;
}
void insertEnd3(struct node **head, struct node *ellie){
    struct node *ptr = *head;

    while(ptr->next != NULL){
        ptr = ptr->next;
    }
    ptr->next = ellie;

}
void delFirstNode(struct node **head){
    struct node *ptr = *head;
    ptr = ptr->next;
    *head = ptr;
}
void delLastNode(struct node **head){
    struct node *ptr = *head;
    struct node *preptr = *head;

    while(ptr->next != NULL){
        preptr = ptr;
        ptr = ptr->next;
    }
    preptr->next = NULL;
    free(ptr);
    ptr = NULL;
}
void delPos(struct node **head, int pos){
    struct node *ptr = *head;
    struct node *preptr  = *head;
    int i, n = pos;
    if (*head == NULL){
        printf("List is already empty");
        return;
    }
    if (pos == 1){
        *head = ptr->next;
        free(ptr);
        ptr = NULL;
        return;
    }
    for(i=1;i<n-1 && ptr != NULL;i++){
            preptr = ptr;
            ptr = ptr->next;
    }
    if (ptr == NULL || ptr->next == NULL){
        printf("Invalid position.\n");
        return;
    }
    preptr->next = ptr->next;
    free(ptr);
    ptr = NULL;
}
int main(){
    struct node *head =createNewNode(1);
    head -> next = createNewNode(2);
    head -> next -> next = createNewNode(3);
    head-> next -> next -> next = createNewNode(4);
    
    struct node *cal = createNewNode(9);
    //cal -> data = 9;
    //cal -> next = NULL;
    //printf("Cal link:  %p \n" , cal -> next);
    //printf("head link:  %p \n" , head -> next);
    struct node *josh = NULL;
    josh = (struct node *)malloc(sizeof(struct node));
    josh -> data = 99;
    josh -> next = NULL;

    /*insertbeg(&head, createNewNode(23));
    printList(head);*/

    insertbegg(&head, cal);
    insertbeg(&head, createNewNode(99));
    insertbeg(&head, josh);
    //printList(head);
    //printList(josh);
    /*printf("CAL: \n");
    printList(cal);*/
    //2
    //insertbeg3(&head, josh);
    /*printf("HEAD: \n");
    printList(head);
    printf("JOSH: \n");
    printList(josh);*/
    

    //inserting at a position
    /*int pos;
    printf("Enter the position to insert the new node:\n");
    scanf("%d", &pos);
    struct node *dorry = createNewNode(77);
    insertpos(&head, dorry, pos);
    printList(head);

    //insertEnd(&head, createNewNode(54));
    //printList(head);
    insertEnd2(&head, 200);
    printList(head);

    struct node *ellie = createNewNode(300);
    insertEnd3(&head, ellie);*/
    printList(head);

    delFirstNode(&head);
    printList(head);
    delLastNode(&head);
    printList(head);

    delPos(&head, 39);
    printList(head);

    return 0;
}