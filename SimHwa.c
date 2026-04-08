#include <stdio.h>   
#include <stdlib.h>   

typedef struct TreeNode 
{
    char data;               
    struct TreeNode *left; 
    struct TreeNode *right;
    
} TreeNode;


void postorder(TreeNode *root)
{
    if (root == NULL) return;
    postorder(root -> left);
    postorder(root -> right);
    
    if (root->data == '-' || root->data == '*' || root->data == '+') 
    {
        printf("%c ", root->data);
    } 

    else 
    {
        printf("%d ", root->data);
    }
}


int main()
{

    TreeNode *A, *B, *C, *D, *E, *F, *G, *H, *I;

    A = (TreeNode*)malloc(sizeof(TreeNode));
    B = (TreeNode*)malloc(sizeof(TreeNode));
    C = (TreeNode*)malloc(sizeof(TreeNode));
    D = (TreeNode*)malloc(sizeof(TreeNode));
    E = (TreeNode*)malloc(sizeof(TreeNode));
    F = (TreeNode*)malloc(sizeof(TreeNode));
    G = (TreeNode*)malloc(sizeof(TreeNode));
    H = (TreeNode*)malloc(sizeof(TreeNode));
    I = (TreeNode*)malloc(sizeof(TreeNode));

    A -> data = '-';
    B -> data = '*';
    C -> data = '+';
    D -> data = 6;
    E -> data = '+';
    F -> data = 8;
    G -> data = 4;
    H -> data = 10;
    I -> data = 2;

    A -> left = B;
    A -> right = C;

    B -> left = D;
    B -> right = E;

    C -> left = F;
    C -> right = G;

    D -> left = NULL;
    D -> right = NULL;

    E -> left = H;
    E -> right = I;

    F -> left = NULL;
    F -> right = NULL;

    G -> left = NULL;
    G -> right = NULL;

    H -> left = NULL;
    H -> right = NULL;

    I -> left = NULL;
    I -> right = NULL;

    printf("후위 순회 출력 값: ");
    postorder(A);
    printf("\n");

    printf("수식 계산 결과: %d\n", (D -> data * (H -> data + I -> data)) - (F -> data + G -> data));

    free(I);
    free(H);
    free(G);
    free(F);
    free(E);
    free(D);
    free(C);
    free(B);
    free(A);

    return 0;
}