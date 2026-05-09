// WAP to implement Binary Search Tree (BST)
#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *left;
    struct node *right;
};

struct node* insert(struct node *root, int item);
struct node* deleteNode(struct node *root, int item);
struct node* search(struct node *root, int key);
struct node* findMin(struct node *root);

void inorder(struct node *root);
void preorder(struct node *root);
void postorder(struct node *root);

int main(){

    struct node *root = NULL;

    root = insert(root, 50);
    insert(root, 30);
    insert(root, 70);
    insert(root, 20);
    insert(root, 40);
    insert(root, 60);
    insert(root, 80);

    printf("Inorder Traversal: ");
    inorder(root);

    printf("\nPreorder Traversal: ");
    preorder(root);

    printf("\nPostorder Traversal: ");
    postorder(root);

    printf("\n");

    if(search(root, 0))
        printf("Element found\n");
    else
        printf("Element not found\n");

    root = deleteNode(root, 40);

    printf("Inorder after deletion: ");
    inorder(root);

    return 0;
}

struct node* insert(struct node *root, int item){
    if(root == NULL){
        struct node *newnode = (struct node*)malloc(sizeof(struct node));
        newnode->data = item;
        newnode->left = NULL;
        newnode->right = NULL;
        return newnode;
    }

    if(item < root->data)
        root->left = insert(root->left, item);
    else if(item > root->data)
        root->right = insert(root->right, item);

    return root;
}

struct node* search(struct node *root, int key){

    if(root == NULL || root->data == key)
        return root;

    if(key < root->data)
        return search(root->left, key);
    else
        return search(root->right, key);
}

struct node* findMin(struct node *root){

    while(root->left != NULL)
        root = root->left;

    return root;
}

struct node* deleteNode(struct node *root, int item){

    if(root == NULL)
        return root;

    if(item < root->data)
        root->left = deleteNode(root->left, item);

    else if(item > root->data)
        root->right = deleteNode(root->right, item);

    else{

        if(root->left == NULL){
            struct node *temp = root->right;
            free(root);
            return temp;
        }

        else if(root->right == NULL){
            struct node *temp = root->left;
            free(root);
            return temp;
        }

        struct node *temp = findMin(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

void inorder(struct node *root){
    if(root != NULL){
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(struct node *root){
    if(root != NULL){
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct node *root){
    if(root != NULL){
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}