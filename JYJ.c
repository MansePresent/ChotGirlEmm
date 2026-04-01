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
    printf("%c ", root -> data); 
    preorder(root -> left);
    preorder(root -> right);
}

void inorder(TreeNode *root) 
{
    if (root == NULL) return;
    inorder(root -> left);
    printf("%c ", root -> data);  
    inorder(root -> right);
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

    TreeNode *A, *B, *C, *D, *E, *F;

    A = (TreeNode*)malloc(sizeof(TreeNode));
    B = (TreeNode*)malloc(sizeof(TreeNode));
    C = (TreeNode*)malloc(sizeof(TreeNode));
    D = (TreeNode*)malloc(sizeof(TreeNode));
    E = (TreeNode*)malloc(sizeof(TreeNode));
    F = (TreeNode*)malloc(sizeof(TreeNode));

    A -> data = 15;
    B -> data = 8;
    C -> data = 20;
    D -> data = 4;
    E -> data = 17;
    F -> data = 25;

    A -> left = B;
    A -> right = C;

    B -> left = D;
    B -> right = NULL;

    C -> left = E;
    C -> right = F;

    D -> left = NULL;
    D -> right = NULL;

    E -> left = NULL;
    E -> right = NULL;

    F -> left = NULL;
    F -> right = NULL;

    printf("%d %d %d\n", A -> data, B -> data, C -> data);

    printf("단말 노드의 합계 = %d\n", D -> data + E -> data + F -> data);
    preorder(A);

    printf("16보다 큰 데이터는 %d %d %d 입니다.\n", E -> data, C -> data, F -> data);
    inorder(A);

    printf("전체 노드의 개수 = %d개\n", 6);
    postorder(A);

    free(F);
    free(D);
    free(E);
    free(B);
    free(C);
    free(A);

    return 0;
}