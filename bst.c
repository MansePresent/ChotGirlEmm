#include <stdio.h>   
#include <stdlib.h>   

typedef struct TreeNode 
{
    int data;               
    struct TreeNode *left; 
    struct TreeNode *right;
    
} TreeNode;

void inorder(TreeNode *root) 
{
    if (root == NULL) return;

    inorder(root -> left);

    printf("%c ", root -> data); 
     
    inorder(root -> right);
}

TreeNode* insert_node(TreeNode* node, int key)
{
    if (node == NULL) 
    {
        TreeNode* temp = (TreeNode*)malloc(sizeof(TreeNode));

        temp -> data = key;
        temp -> left = temp -> right = NULL;

        return temp;
    }
    
    if (key < node -> data) 
    {
        node -> left = insert_node(node -> left, key); 
    }
    
    else if (key > node -> data) 
    {
        node -> right = insert_node(node -> right, key);
    }

    return node;
}

TreeNode* search(TreeNode* node, int key) 
{
    while (node != NULL) 
    {
        
        if (node -> data == key) 
        {
            return node;
        }
        
        else if (node -> data > key) 
        {
            node = node -> left;
        }
        
        else 
        {
            node -> right = node;
        }
    }
    
    return NULL; 
}

TreeNode* search_rec(TreeNode* node, int key) 
{
    if (node == NULL || node -> data == key) 
    {
        return node; 
    }

    if (node -> data > key) 
    {
        return search_rec(node -> left, key);
    }
    
    else 
    {
        return search_rec(node -> right, key);    
    }
}

TreeNode* get_min_node (TreeNode* node) 
{
    TreeNode* current = node; 

    while (current != NULL && current -> left != NULL) 
    {
        current = current -> left ;
    }

    return current;
}

TreeNode* delete_node (TreeNode* root, int key) 
{
    if (root == NULL) return NULL ;

    if (key < root -> data) 
    {
        root -> left = delete_node(root -> left, key);
    }
    
    else if (key > root -> data) 
    {
        root -> right = delete_node(root -> right, key);
    }
    
    else 
    {
        if (root -> left == NULL) 
        {
            TreeNode* temp = root -> right; 
            free(root);

            return temp;                
        }

        else if (root -> right == NULL) 
        {
            TreeNode* temp = root -> left ; 
            free(root);

            return temp;                
        }

        TreeNode* temp = get_min_node(root -> right);
        
        root -> data = temp -> data;
        
        root -> right = delete_node(root -> right, temp -> data);
    }
    
    return root;
}

int main() 
{
	TreeNode* root = NULL;

	int choice;
    int val;
	
	while (1) {
	    printf("\\n=== 이진탐색트리(BST) 테스트 메뉴 ===\n");
	    printf("1. 데이터 삽입\n");
	    printf("2. 데이터 탐색\n");
	    printf("3. 데이터 삭제\n");
	    printf("4. 현재 트리 출력 (중위 순회)\n");
	    printf("0. 프로그램 종료\n");
	    printf("메뉴를 선택하세요: ");
	    scanf("%d", &choice);
	
	    if (choice == 1) 
        {
	        printf("삽입할 숫자를 입력하세요: ");

	        scanf("%d", &val);

	        root = insert_node(root, val);

	        printf("[%d] 삽입 완료!\n", val);
	    }

	    else if (choice == 2) 
        {
	        printf("탐색할 숫자를 입력하세요: ");

	        scanf("%d", &val);

	        if (search_rec(root, val) != NULL) 
            {
	            printf("탐색 성공! 트리에 [%d]이(가) 존재합니다.\n", val);
	        } 
            
            else 
            {
	            printf("탐색 실패! 트리에 [%d]이(가) 없습니다.\n", val);
	        }
	    }
	    
        else if (choice == 3) 
        {
	        printf("삭제할 숫자를 입력하세요: ");
	        
            scanf("%d", &val);
        
	        if (search_rec(root, val) != NULL) 
            {
	            root = delete_node(root, val);

	            printf("[%d] 삭제 완료!\n", val);
	        } 
            
            else 
            {
	            printf("[%d]이(가) 트리에 존재하지 않아 삭제할 수 없습니다.\n", val);
	        }
	    }

	    else if (choice == 4) 
        {
	        printf("현재 트리 (오름차순): ");

	        if (root == NULL) 
            {
	            printf("트리가 비어있습니다.");
	        } 
            
            else 
            {
	            inorder(root);
	            printf("\n");
	        }
	    }

	    else if (choice == 0) 
        {
	        printf("프로그램을 종료합니다.\n");

	        break;
	    }

	    else 
        {
	        printf("잘못된 입력입니다. 다시 선택해주세요.\n");
	    }
	}

	return 0;
}