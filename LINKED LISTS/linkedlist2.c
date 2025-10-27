#include <stdio.h>
#include <stdlib.h>

void main(){
    struct node{
        int  data;
        struct node *link;
    };

    struct node a;
    struct node b;
    a.data = 45;
    a.link = &b;
    b.data = 98;
    b.link = NULL;

    printf("Data A: %d\n", a.data);
    printf("Data B: %d\n", a.link->data);
    printf("Address of A: %p\n", &a);
    
    
}