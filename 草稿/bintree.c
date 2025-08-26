#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

typedef char BinTreeType;
typedef struct BinTreeNode
{
    struct BinTreeNode* left;
    struct BinTreeNode* right;
    BinTreeType data;
}BinTreeNode;

void PreOrder(BinTreeNode* root)
{   
    if(root == NULL)
    {
        printf("NULL ");
        return;
    }

    printf("%C ", root->data);
    PreOrder(root->left);
    PreOrder(root->right);
}

void InOrder(BinTreeNode* root)
{   
    if(root == NULL)
    {
        printf("NULL ");
        return;
    }

    InOrder(root->left);
    printf("%C ", root->data);
    InOrder(root->right);
}

void PostOrder(BinTreeNode* root)
{   
    if(root == NULL)
    {
        printf("NULL ");
        return;
    }

    PostOrder(root->left);
    PostOrder(root->right);
    printf("%C ", root->data);

}


int TreeSize(BinTreeNode* root)
{
    if(root == NULL)
        return 0;
    else
        return 1 + TreeSize(root->left) + TreeSize(root->right);    
}

int TreeLeafSize(BinTreeNode* root)
{
    if(root == NULL)
        return 0;
    if(root->left == NULL && root->right == NULL)
        return 1;
    
    return TreeLeafSize(root->left) + TreeLeafSize(root->right);
}

BinTreeNode* CreateNode(int x)
{
    BinTreeNode* node = (BinTreeNode*)malloc(sizeof(BinTreeNode));
    if(node == NULL)
    {
        perror("malloc failed");
        exit(-1);
    }

    node->data = x;
    node->left = NULL;
    node->right = NULL;

    return node;
}



int main()
{


    BinTreeNode* A = CreateNode('A');
    BinTreeNode* B = CreateNode('B');
    BinTreeNode* C = CreateNode('C');
    BinTreeNode* D = CreateNode('D');
    BinTreeNode* E = CreateNode('E');

    A->left = B;
    A->right = C;

    B->left = D;
    B->right = E;

    PreOrder(A);
    printf("\n");
    InOrder(A);
    printf("\n");
    PostOrder(A);
    printf("\n");


    printf("%d \n", TreeLeafSize(A));






    return 0;
}