#include <stdio.h>
#include <stdlib.h>

struct node{
    float coeff;
    int expo;
    struct node *link;
};
struct node *insert(struct node *head, float coeff, int expo){
    struct node *temp;
    struct node *new = (struct node *)malloc(sizeof(struct node));
    new->coeff = coeff;
    new->expo = expo;
    new->link = NULL;
    //If the link is empty
    if(head == NULL || head->expo < expo ){
        new->link = head;
        head = new;
        return head;
    }
    /*else{
        temp = head;
        while (temp->link != NULL && temp->link->expo > expo){

            temp = temp->link;
        } 
        new->link = temp->link;
        temp->link = new;
    }*/
    struct node *current = head;
    struct node *previous = NULL;

    //traversing the list to get the right position
    while(current != NULL && current->expo > expo){
        previous = current;
        current = current->link;
    }
    //If exponent already exists add the coefficients
    if(current != NULL && current->expo == expo){
        current->coeff += coeff;
        free(new);
        return head; 
    }
    //inserting newnode in the correct position
    new->link = current;
    if (previous == NULL){
        //inserting at the beginning
        head = new;
    }
    else {
        previous->link = new;
    }

    return head;
}

void create(struct node **head){
    int terms,i, expo;
    float coeff;
    printf("Enter the number of terms in the polynomial:");
    scanf("%d", &terms);
    for(i=0;i<terms;i++){
        printf("Enter the coefficient for term %d:", i+1);
        scanf("%f", &coeff);
        printf("Enter the exponent %d:", i+1);
        scanf("%d", &expo);
        *head = insert(*head, coeff, expo);
    }
}
void printList(struct node *head){
    struct node *current = head;
    while(current != NULL){
        printf("%.2fx^%d", current ->coeff, current->expo);
        if(current->link != NULL){
            printf(" + ");
        }
        current = current -> link;
    }
}


int main(){
    struct node *head = NULL;
    printf("ENTER THE POLYNOMIAL\n");

    create(&head);
    printList(head);
}