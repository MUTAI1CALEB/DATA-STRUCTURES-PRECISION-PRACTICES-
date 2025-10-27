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
    printf("\n");
}
struct node *addPolynomials(struct node *poly1, struct node *poly2){
    struct node *ptr1 = poly1;
    struct node *ptr2 = poly2;
    struct node *head = NULL;
    while(ptr1 != NULL && ptr2 != NULL){
        if(ptr1->expo == ptr2->expo){
            head = insert(head, ptr1->coeff + ptr2->coeff, ptr1->expo);
            ptr1 = ptr1->link;
            ptr2 = ptr2->link;
        }
        else if(ptr1->expo > ptr2->expo){
            head = insert(head, ptr1->coeff, ptr1->expo);
            ptr1 = ptr1->link;
        }
        else {
            head = insert(head, ptr2->coeff, ptr2->expo);
            ptr2 = ptr2->link;
        }
    }
    while(ptr1 != NULL){
        head = insert(head, ptr1->coeff , ptr1->expo);
        ptr1 = ptr1->link;
    }
    while(ptr2 != NULL){
        head = insert(head, ptr2->coeff , ptr2->expo);
        ptr2 = ptr2->link;
    }
    return head;
}
struct node *addMultiple(struct node *polys[], int count){
    struct node *result = polys[0];
    for(int i=1;i<count;i++){
        result = addPolynomials(result, polys[i]);
    }
    return result;
}
struct node *Multiplypol(struct node *poly1, struct node *poly2){
    struct node *ptr1 = poly1;
    struct node *ptr2 = poly2;
    struct node *head = NULL;
    while(ptr1 != NULL){
        ptr2 = poly2;
        while(ptr2 != NULL){
            head = insert(head,ptr1->coeff*ptr2->coeff, ptr1->expo+ptr2->expo );
            ptr2 = ptr2->link;
        }
        ptr1 = ptr1->link;
    }
    return head;
}
struct node *Multiplymany(struct node *polys[], int count){
    struct node *result = polys[0];
    for(int i=1;i<count;i++){
        result = Multiplypol(result, polys[i]);
    }
    return result;
}
int main(){
    int poly, i, choice;
    printf("Enter the number of polynomials you want to add:\n");
    scanf("%d", &poly);
    //making an array of polynomials
    struct node **polys = (struct node **)malloc(poly * sizeof(struct node *));
    
    for(i=0;i<poly;i++){
        polys[i] = NULL;
        printf("ENTER POLYNOMIAL %d\n", i+1);
        create(&polys[i]);
    }
    for(i=0;i<poly;i++){
        printf("Polynomial %d:", i+1);
        printList(polys[i]);
    }
    printf("What operations would you like to perform on your polynomials?\n1.Addition.\n2.Multiplication.\n3.Both.\n(CHOOSE 1, 2 or 3):");
    scanf("%d", &choice);
    if(choice == 1){
        //the following loop can be avoided by using the addMultiple function above
        /*struct node *results = polys[0];
        for(i=1;i<poly;i++){
            results = addPolynomials(results, polys[i]);
        }*/
        struct node *results = addMultiple(polys, poly);

        printList(results);
    }
    else if(choice == 2){
        //this loop below can be done within a function just as i've done above
        /*struct node *result = polys[0];
        for(i=1;i<poly;i++){
            result = Multiplypol(result, polys[i]);
        }*/
        struct node *result = Multiplymany(polys, poly);
        printList(result);
    }
    else{
        struct node *results = addMultiple(polys, poly);
        printf("Addition result");
        printList(results);
        struct node *result = Multiplymany(polys, poly);
        printf("Multiplication Results");
        printList(result);


    }
    

    free(polys);
}