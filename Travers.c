#include <stdio.h>   
#include <stdlib.h>   

typedef struct TreeNode 
{
    char data;               
    struct TreeNode *left; 
    struct TreeNode *right;
    
} TreeNode;


void preorder(TreeNode *root) 
{
    if (root == NULL) return;
    printf("%c ", root->data); 
    preorder(root->left);
    preorder(root->right);
}

void inorder(TreeNode *root) 
{
    if (root == NULL) return;
    inorder(root->left);
    printf("%c ", root->data);  
    inorder(root->right);
}

void postorder(TreeNode *root)
{
    if (root == NULL) return;
    postorder(root -> left);
    postorder(root -> right);
    printf("%c ", root -> data);  
}


int main()
{

    TreeNode *A, *B, *C, *D, *E;

    A = (TreeNode*)malloc(sizeof(TreeNode));
    B = (TreeNode*)malloc(sizeof(TreeNode));
    C = (TreeNode*)malloc(sizeof(TreeNode));
    D = (TreeNode*)malloc(sizeof(TreeNode));
    E = (TreeNode*)malloc(sizeof(TreeNode));

    A -> data = 'A';
    B -> data = 'B';
    C -> data = 'C';
    D -> data = 'D';
    E -> data = 'E';

    A -> left = B;
    A -> right = C;

    B -> left = D;
    B -> right = E;

    C -> left = NULL;
    C -> right = NULL;

    D -> left = NULL;
    D -> right = NULL;

    E -> left = NULL;
    E -> right = NULL;

    printf("전위 순회 : ");
    preorder(A);
    printf("\n");

    printf("중위 순회 : ");
    inorder(A);
    printf("\n");

    printf("후위 순회 : ");
    postorder(A);
    printf("\n");

    free(D);
    free(E);
    free(B);
    free(C);
    free(A);

    return 0;
}