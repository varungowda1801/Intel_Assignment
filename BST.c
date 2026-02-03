#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

struct Node* insertBST(struct Node* root, int value){

    if (root == NULL) {
        return createNode(value);
    }

    if (value < root->data) {
        root->left = insertBST(root->left, value);
    }
    else if (value > root->data) {
        root->right = insertBST(root->right, value);
    }

    return root;
}

void inorder(struct Node* root){
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int main(){
    int n, i, value;
    struct Node* root = NULL;

   
printf("Enter the number of nodes : ");
scanf("%d",&n);

printf("Enter the value : ");
for(i=0;i<n;i++){
    if(i==0){
        scanf("%d",&value);
         root = insertBST(root, value);
    }
    else{
    scanf("%d",&value);
    insertBST(root, value);
    }
}

    printf("Inorder Traversal: ");
    inorder(root);

    return 0;
}
