#include <stdio.h>
#include <stdlib.h>

#define QUEUE_MAX_SIZE      50

typedef struct Node{
    int data;
    struct Node *left;
    struct Node *right;
} Node_t;

typedef struct Queue{
    int size;
    int front;
    int rear;
    Node_t **elems;
} Queue_t;

void createQueue(Queue_t *queue, int size){
    queue->size = size;
    queue->front = 0;
    queue->rear = 0;
    queue->elems = (Node_t **)malloc(queue->size * sizeof(Node_t *));
}
// Queue is Full
int isFull(Queue_t queue){
    return (queue.rear + 1) % queue.size == queue.front;
}
// Queue is Empty
int isEmpty(Queue_t queue){
    return queue.front == queue.rear;
}

void enqueue(Queue_t *queue, Node_t *x){
    if(isFull(*queue)){
        return;
    }
    // Add Node at Rear
    queue->rear = (queue->rear + 1) % queue->size;
    queue->elems[queue->rear] = x;
}

Node_t *dequeue(Queue_t *queue){
    Node_t *x = NULL;
    if(isEmpty(*queue)){
        return NULL;
    }
    // Return Front Node
    queue->front = (queue->front + 1) % queue->size;
    x = queue->elems[queue->front];
    return x;
}

void insert(Node_t** root, int data){
    if(root == NULL){
        return;
    }
    // Create new node
    Node_t *t =(Node_t *)malloc(sizeof(Node_t));
    t->data = data;
    t->left = NULL;
    t->right = NULL;
    // make it root if tree is empty
    if(*root == NULL){
        *root = t;
        return;
    }

    Queue_t queue;
    createQueue(&queue, QUEUE_MAX_SIZE);
    enqueue(&queue, *root);

    while(!isEmpty(queue)){
        Node_t *p = dequeue(&queue);
        // if no left child -> add it
        if(p->left == NULL){
            p->left = t;
            return;
        } 
        else{
            enqueue(&queue, p->left);
        }
        // if no right chuld -> add it
        if(p->right == NULL){
            p->right = t;
            return;
        } 
        else{
            enqueue(&queue, p->right);
        }
    }
}
// Depth First Traversals
void preorder(Node_t *tree){
    if(tree){
        printf("%d ", tree->data);
        preorder(tree->left);
        preorder(tree->right);
    }
}
// Inorder Traversal
void inorder(Node_t *tree){
    if(tree){
        inorder(tree->left);
        printf("%d ", tree->data);
        inorder(tree->right);
    }
}
// Postorder Traversal
void postorder(Node_t *tree){
    if(tree){
        postorder(tree->left);
        postorder(tree->right);
        printf("%d ", tree->data);
    }
}
// Breadth First Traversal
void levelOrder(Node_t *root){
    Queue_t queue;
    createQueue(&queue, 100);
    printf("%d ", root->data);
    enqueue(&queue, root);
    while(!isEmpty(queue)){
        root = dequeue(&queue);
        if(root->left){
            printf("%d ", root->left->data);
            enqueue(&queue, root->left);
        }
        if(root->right){
            printf("%d ", root->right->data);
            enqueue(&queue, root->right);
        }
    }
}

int countNodes(Node_t* root){
    if(root == NULL){
        return 0;
    }
    return countNodes(root->left) + countNodes(root->right) + 1;
}

int countLeafNodes(Node_t* root){
    if(root == NULL){
        return 0;
    }
    if(root->left == NULL && root->right == NULL){
        return 1;
    }
    return countLeafNodes(root->left) + countLeafNodes(root->right);
}

int main(){
    Node_t *root = NULL;
    insert(&root, 10);
    insert(&root, 20);
    insert(&root, 30);
    insert(&root, 40);
    insert(&root, 50);
    insert(&root, 60);
    insert(&root, 70);
    printf("Preorder: "); preorder(root);
    printf("\nInorder: "); inorder(root);
    printf("\nPostorder: "); postorder(root);
    printf("\nLevelorder: "); levelOrder(root);
    printf("\nTotal Nodes: %d", countNodes(root));
    printf("\nLeaf Nodes: %d", countLeafNodes(root));
    printf("\n");
    return 0;
}