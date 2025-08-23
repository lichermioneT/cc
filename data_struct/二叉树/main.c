#include "bin_tree.h"


int main()
{


// topk
// 最大的前K个
// 建小堆

// 递归先递再归

    BinaryTreeNoe* A = CreateNode('A');
    BinaryTreeNoe* B = CreateNode('B');
    BinaryTreeNoe* C = CreateNode('C');
    BinaryTreeNoe* D = CreateNode('D');
    BinaryTreeNoe* E = CreateNode('E');
    //      A
    //   B     C
    // D   E

    A->_left = B;
    A->_right = C;

    B->_left = D;
    B->_right = E;


    PrevOrder(A);
    printf("\n");

    Inrder(A);
    printf("\n");

    PostOrder(A);
    printf("\n");

    int ret = TreeSize(A);
    printf("%d \n", ret);

    ret = TreeSize(A);
    printf("%d \n", ret);



    int sz = 0;
    sz = TreeSize2(A, &sz);
    printf("%d \n", sz);
    
    return 0;
}