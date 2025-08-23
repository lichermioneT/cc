#include "bin_tree.h"


int TreeSize(BinaryTreeNoe* root)
{
    if(root == NULL)
        return 0;

    return TreeSize(root->_left) + TreeSize(root->_right) + 1;
}

int TreeSize2(BinaryTreeNoe* root, int* size)
{
    if(root == NULL)
        return 0;
    else
        (*size)++;
    
    TreeSize2(root->_left, size);
    TreeSize2(root->_right, size);

    return (*size);
}


int TreeLeafSize(BinaryTreeNoe* root)
{
    if(root == NULL)
        return 0;
    
    if(root->_left == NULL && root->_right == NULL)
        return 1;
    
    return TreeLeafSize(root->_left) + TreeLeafSize(root->_right);
}



void PrevOrder(BinaryTreeNoe* root)
{   
    // 递归结束条件 
    if(root == NULL)
    {
        printf("NULL ");
        return;
    }

    printf("%c ", root->data);
    PrevOrder(root->_left);
    PrevOrder(root->_right);
}

void Inrder(BinaryTreeNoe* root)
{   
    // 递归结束条件 
    if(root == NULL)
    {
        printf("NULL ");
        return;
    }

    Inrder(root->_left);
    printf("%c ", root->data);
    Inrder(root->_right);
}

void PostOrder(BinaryTreeNoe* root)
{
    // 递归结束条件 
    if(root == NULL)
    {
        printf("NULL ");
        return;
    }

    PostOrder(root->_left);
    PostOrder(root->_right);
    printf("%c ", root->data);
}


BinaryTreeNoe* CreateNode(int x)
{
    BinaryTreeNoe* node = (BinaryTreeNoe*)malloc(sizeof(BinaryTreeNoe));
    if(node == NULL)
    {
        perror("malloc failed");
        exit(-1);
    }

    node->data = x;
    node->_left = NULL;
    node->_right = NULL;    
}