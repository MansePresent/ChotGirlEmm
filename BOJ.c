# include <stdio.h>
# include <stdlib.h>  //malloc 함수 사용 목적
# include <memory.h>  //memory 관련 함수 사용 목적

typedef struct TreeNode{
    int data;
    struct TreeNode *left;
    struct TreeNode *right;
}TreeNode;

int main(){
    TreeNode *NS, *SOF, *SOI, *SOS, *SOM;
    NS = (TreeNode*)malloc(sizeof(TreeNode));
    SOF = (TreeNode*)malloc(sizeof(TreeNode));
    SOI = (TreeNode*)malloc(sizeof(TreeNode));
    SOS = (TreeNode*)malloc(sizeof(TreeNode));
    SOM = (TreeNode*)malloc(sizeof(TreeNode));

    NS -> data = 10;
    NS -> left = SOF;
    NS -> right = SOI;

    SOF -> data = 20;
    SOF -> left = SOS;
    SOF -> right = NULL;

    SOI -> data = 15;
    SOI -> left = SOM;
    SOI -> right = NULL;

    SOS -> data = 40;
    SOS -> left = NULL;
    SOS -> right = NULL;

    SOM -> data = 35;
    SOM -> left = NULL;
    SOM -> right = NULL;

    int AEV;

    scanf("%d", &AEV);
    
    SOS -> data += AEV;

    printf("%d \n", NS -> data);
    printf("%d \n", SOF -> data);
    printf("%d \n", SOS -> data);

    int FAT;

    FAT = NS -> data + SOF -> data + SOS -> data;

    printf("%d \n", FAT);
    
    free(NS);
    free(SOF);
    free(SOI);
    free(SOS);
    free(SOM);
    
    return 0;
}