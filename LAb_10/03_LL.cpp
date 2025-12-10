#include <iostream>

class LinkedList{
private:
    struct Node{
        int data;
        Node* next;
        Node(int d) : data(d), next(nullptr){}
    };

    Node* head;

public:
    LinkedList() : head(nullptr){}
    ~LinkedList(){ clear(); }

    void insertFront(int value){
        Node* newNode = new Node(value);
        newNode->next = head;
        head = newNode;
    }

    void insertEnd(int value){
        Node* newNode = new Node(value);

        if(head == nullptr){
            head = newNode;
            return;
        }

        Node* temp = head;
        while(temp->next != nullptr)
            temp = temp->next;

        temp->next = newNode;
    }

    bool insertPos(int value, int pos){
        if(pos <= 0)
            return false;

        Node* newNode = new Node(value);

        if(pos == 1){
            newNode->next = head;
            head = newNode;
            return true;
        }

        Node* temp = head;
        int count = 1;

        while(temp != nullptr && count < pos - 1){
            temp = temp->next;
            count++;
        }

        if(temp == nullptr)
            return false;

        newNode->next = temp->next;
        temp->next = newNode;

        return true;
    }

    bool deleteValue(int value){
        if(head == nullptr)
            return false;

        Node* curr = head;
        Node* prev = nullptr;

        if(curr->data == value){
            head = curr->next;
            delete curr;
            return true;
        }

        while(curr != nullptr && curr->data != value){
            prev = curr;
            curr = curr->next;
        }

        if(curr == nullptr)
            return false;

        prev->next = curr->next;
        delete curr;

        return true;
    }

    void reverse(){
        Node* prev = nullptr;
        Node* curr = head;
        Node* nextNode = nullptr;

        while(curr != nullptr){
            nextNode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }

        head = prev;
    }

    void print() const{
        std::cout << "List: ";
        Node* temp = head;
        while(temp != nullptr){
            std::cout << temp->data << " ";
            temp = temp->next;
        }
        std::cout << "\n";
    }

    void clear(){
        Node* temp = head;
        while(temp != nullptr){
            Node* del = temp;
            temp = temp->next;
            delete del;
        }
        head = nullptr;
    }
};
