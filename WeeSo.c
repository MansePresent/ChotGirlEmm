#include <stdio.h>   
#include <stdlib.h>   

typedef struct TreeNode 
{
    char data;               
    struct TreeNode *left; 
    struct TreeNode *right;
    
} TreeNode;


int TotalCost(TreeNode* root) 
{
    if (root == NULL) return 0;
    return root -> data + TotalCost(root -> left) + TotalCost(root -> right);
}


int FinalCost(TreeNode* root) 
{
    if (root == NULL) return 0;
    if (root -> left == NULL && root -> right == NULL) 
        return root -> data;
    
    return FinalCost(root -> left) + FinalCost(root -> right);
}


int MaxCost(TreeNode* root) 
{
    if (root == NULL) return 0;
    if (root -> left == NULL && root -> right == NULL) 
    {
        return root -> data;
    }

    int left = MaxCost(root -> left);
    int right = MaxCost(root -> right);

    int max = (left > right) ? left : right;
    return root -> data + max;
}


int main()
{

    TreeNode *A, *B, *C, *D, *E, *F, *G;

    A = (TreeNode*)malloc(sizeof(TreeNode));
    B = (TreeNode*)malloc(sizeof(TreeNode));
    C = (TreeNode*)malloc(sizeof(TreeNode));
    D = (TreeNode*)malloc(sizeof(TreeNode));
    E = (TreeNode*)malloc(sizeof(TreeNode));
    F = (TreeNode*)malloc(sizeof(TreeNode));
    G = (TreeNode*)malloc(sizeof(TreeNode));

    A -> data = 10;
    B -> data = 20;
    C -> data = 30;
    D -> data = 40;
    E -> data = 50;
    F -> data = 60;
    G -> data = 70;

    A -> left = B;
    A -> right = C;

    B -> left = D;
    B -> right = E;

    C -> left = F;
    C -> right = NULL;

    D -> left = NULL;
    D -> right = NULL;

    E -> left = NULL;
    E -> right = NULL;

    F -> left = NULL;
    F -> right = G;

    G -> left = NULL;
    G -> right = NULL;

    printf("TotalCost : <%d>\n", TotalCost(A));
    printf("FinalCost : <%d>\n", FinalCost(A));
    printf("MaxCost : <%d>", MaxCost(A));

    free(G);
    free(F);
    free(E);
    free(D);
    free(C);
    free(B);
    free(A);

    return 0;
}