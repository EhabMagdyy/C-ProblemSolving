#include <iostream>
#include "00_STD_Types.hpp"

typedef struct Node{
    int data;
    Node* prev;
    Node* next;
} Node;

Node* createNode(int data){
    Node* newNode = new Node;
    if(newNode == nullptr){
        std::cout << "Memory allocation failed" << std::endl;
        return nullptr;
    }
    newNode->data = data;
    newNode->prev = nullptr;
    newNode->next = nullptr;
    return newNode;
}

STD_ReturnType insertFront(Node** head, int data){
    Node* newNode = createNode(data);
    if(newNode == nullptr){
        std::cout << "Memory allocation failed" << std::endl;
        return STD_NO_SPACE_IN_MEMORY;
    }
    newNode->next = *head;

    if(*head != nullptr){
      (*head)->prev = newNode;
    }
    else{
        // List was empty
    }

    *head = newNode;
    return STD_OK;
}

STD_ReturnType insertEnd(Node** head, int data){
    Node* newNode = createNode(data);
    if(newNode == nullptr){
        std::cout << "Memory allocation failed" << std::endl;
        return STD_NO_SPACE_IN_MEMORY;
    }

    if(*head == nullptr){
        *head = newNode;
        return STD_OK;
    }

    Node* temp = *head;
    while(temp->next != nullptr){
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;

    return STD_OK;
}

STD_ReturnType insertPos(Node** head, int data, int pos){
    if(pos <= 0){
        return STD_OUT_OF_RANGE;
    }

    Node* newNode = createNode(data);
    if(newNode == nullptr){
        return STD_NO_SPACE_IN_MEMORY;
    }

    if(pos == 1){
        return insertFront(head, data);
    }

    Node* temp = *head;
    int count = 1;

    while(temp != nullptr && count < pos - 1){
        temp = temp->next;
        count++;
    }
    if(temp == nullptr){
        return STD_OUT_OF_RANGE;
    }

    newNode->next = temp->next;
    newNode->prev = temp;

    if(temp->next != nullptr)
        temp->next->prev = newNode;

    temp->next = newNode;

    return STD_OK;
}

STD_ReturnType deleteNode(Node** head, int key){
    if(*head == nullptr)
        return STD_NULL_PTR;

    Node* temp = *head;

    while(temp != nullptr && temp->data != key){
        temp = temp->next;
    }
    if(temp == nullptr){
        return STD_OUT_OF_RANGE;
    }

    if(temp == *head){
        *head = temp->next;
    }

    if(temp->next != nullptr){
        temp->next->prev = temp->prev;
    }

    if(temp->prev != nullptr){
        temp->prev->next = temp->next;
    }

    free(temp);
    return STD_OK;
}

STD_ReturnType reverseList(Node** head){
    Node* curr = *head;
    Node* prev = nullptr;

    while(curr != nullptr){
        prev = curr->prev;
        curr->prev = curr->next;
        curr->next = prev;
        curr = curr->prev;
    }

    if(prev != nullptr){
        *head = prev->prev;
    }

    return STD_OK;
}

void printList(Node* head){
    std::cout << "Double Linked List: ";
    while(head != nullptr){
        std::cout << head->data << " ";
        head = head->next;
    }
    std::cout << "\n";
}

int main(){
    Node* head = nullptr;

    insertFront(&head, 10);
    insertFront(&head, 20);
    insertEnd(&head, 5);
    insertEnd(&head, 1);
    insertPos(&head, 15, 3);
    insertPos(&head, 13, 5);

    printList(head);

    deleteNode(&head, 10);
    printList(head);

    reverseList(&head);
    printList(head);

    return 0;
}
