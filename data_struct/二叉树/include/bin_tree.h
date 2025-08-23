#pragma once

#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

typedef char BTDataType;
typedef struct BinaryTreeNoe
{
    BTDataType data;
    struct BinaryTreeNoe* _left;
    struct BinaryTreeNoe* _right;

}BinaryTreeNoe;


BinaryTreeNoe* CreateNode(int x);

void PrevOrder(BinaryTreeNoe* root);
void Inrder(BinaryTreeNoe* root);
void PostOrder(BinaryTreeNoe* root);

int TreeSize(BinaryTreeNoe* root);
int TreeSize2(BinaryTreeNoe* root, int* size);
