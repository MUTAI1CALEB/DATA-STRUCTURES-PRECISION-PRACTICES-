#include <iostream>

struct Node{
    int data;
    Node* next;
};

int main(){
    Node* head = new Node();
    Node* second = new Node();

    head->data = 1;
    second->data = 2;
    second-> next = nullptr;
    head->next = second;
    Node *current = head;
    while(current != nullptr){
        std:: cout << current->data ;
        if (current->next != nullptr) {
            std::cout << " -> ";
        }
        current = current->next;
    }
    delete head;
    delete second;
    return 0;
}