#include <iostream>
#include "00_STD_Types.hpp"

typedef struct Node{
    int data;
    Node* next;
} Node;

Node* createNode(int data){
    Node* newNode = new Node;
    if(newNode == nullptr){
        std::cout << "Memory allocation failed" << std::endl;
        return nullptr;
    }
    newNode->data = data;
    newNode->next = nullptr;
    return newNode;
}

STD_ReturnType insertEnd(Node** head, int data){
    Node* newNode = createNode(data);
    if(newNode == nullptr){
        return STD_NO_SPACE_IN_MEMORY;
    }

    if(*head == nullptr){
        *head = newNode;
        newNode->next = newNode;
        return STD_OK;
    }

    Node* temp = *head;
    while(temp->next != *head){
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->next = *head;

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
        if(*head == nullptr){
            *head = newNode;
            newNode->next = newNode;
            return STD_OK;
        }

        Node* last = *head;
        while(last->next != *head){
            last = last->next;
        }

        newNode->next = *head;
        last->next = newNode;
        *head = newNode;

        return STD_OK;
    }

    Node* temp = *head;
    int count = 1;

    while(count < pos - 1 && temp->next != *head){
        temp = temp->next;
        count++;
    }

    if(count != pos - 1){
        delete newNode;
        return STD_OUT_OF_RANGE;
    }

    newNode->next = temp->next;
    temp->next = newNode;

    return STD_OK;
}

STD_ReturnType deleteNode(Node** head, int key){
    if(*head == nullptr){
        return STD_NULL_PTR;
    }

    Node* curr = *head;
    Node* prev = nullptr;

    if(curr->data == key){
        // Only one node
        if(curr->next == curr){
            delete curr;
            *head = nullptr;
            return STD_OK;
        }

        Node* last = *head;
        while(last->next != *head){
            last = last->next;
        }

        last->next = curr->next;
        *head = curr->next;
        delete curr;
        return STD_OK;
    }

    do{
        prev = curr;
        curr = curr->next;
    } while(curr != *head && curr->data != key);

    if(curr->data != key){
        return STD_OUT_OF_RANGE;
    }

    prev->next = curr->next;
    delete curr;

    return STD_OK;
}

STD_ReturnType reverseList(Node** head){
    if(*head == nullptr || (*head)->next == *head){
        return STD_OK;
    }

    Node* prev = nullptr;
    Node* curr = *head;
    Node* nextNode = nullptr;

    do {
        nextNode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextNode;
    } while(curr != *head);

    (*head)->next = prev;
    *head = prev;

    return STD_OK;
}

void printList(Node* head){
    if(head == nullptr){
        std::cout << "Circular List is empty\n";
        return;
    }

    std::cout << "Circular List: ";
    Node* temp = head;

    do {
        std::cout << temp->data << " ";
        temp = temp->next;
    } while(temp != head);

    std::cout << "\n";
}

int main(){
    Node* head = nullptr;

    insertEnd(&head, 10);
    insertEnd(&head, 20);
    insertEnd(&head, 30);
    insertPos(&head, 5, 1);
    insertPos(&head, 25, 4);

    printList(head);

    deleteNode(&head, 20);
    printList(head);

    reverseList(&head);
    printList(head);

    return 0;
}
