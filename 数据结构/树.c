#include <stdio.h>
#include <stdlib.h>

typedef struct TreeNode
{
    char data;
    struct TreeNode *lchild;
    struct TreeNode *rchild;
} TreeNode;

typedef TreeNode *BiTree;

char str[] = "ABDH#K###E##CFI###G#J##";
int idx = 0;

// 创建二叉树，使用前序遍历的方式输入数据，'#'表示空节点
void createTree(BiTree *T)
{
    char ch = str[idx++];
    if (ch == '#')
    {
        *T = NULL;
    }
    else
    {
        *T = (BiTree)malloc(sizeof(TreeNode));
        (*T)->data = ch;
        createTree(&(*T)->lchild);
        createTree(&(*T)->rchild);
    }
}

// 前序遍历二叉树
void preOrder(BiTree T)
{
    if (T)
    {
        printf("%c ", T->data);
        preOrder(T->lchild);
        preOrder(T->rchild);
    }
}

// 中序遍历二叉树
void inOrder(BiTree T)
{
    if (T)
    {
        inOrder(T->lchild);
        printf("%c ", T->data);
        inOrder(T->rchild);
    }
}

// 后序遍历二叉树
void postOrder(BiTree T)
{
    if (T)
    {
        postOrder(T->lchild);
        postOrder(T->rchild);
        printf("%c ", T->data);
    }
}

int main()
{
    BiTree T;
    createTree(&T);

    printf("前序遍历: ");
    preOrder(T);
    printf("\n");

    printf("中序遍历: ");
    inOrder(T);
    printf("\n");

    printf("后序遍历: ");
    postOrder(T);
    printf("\n");

    return 0;
}