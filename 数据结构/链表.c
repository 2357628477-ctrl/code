#include <stdio.h>
#include <stdlib.h> //malloc

typedef int ElemType;

// 声明链表节点
typedef struct node
{
    ElemType data;
    struct node *next; // 存下一个链表节点地址
} Node;

// 初始化链表
Node *initList()
{
    Node *head = (Node *)malloc(sizeof(Node)); // 开辟一个链表节点
    head->data = 0;
    head->next = NULL;
    return head;
}

// 头插法
int insertHead(Node *L, ElemType e)
{
    Node *p = (Node *)malloc(sizeof(Node));
    p->data = e;
    p->next = L->next;
    L->next = p;
    return 1;
}

// 遍历
void listNode(Node *L)
{
    Node *p = L->next;
    while (p != NULL)
    {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}

// 获得尾部节点
Node *get_tail(Node *L)
{
    Node *p = L;
    while (p->next != NULL)
    {
        p = p->next;
    }
    return p;
}

// 尾插法
Node *insertTail(Node *tail, ElemType e)
{
    Node *p = (Node *)malloc(sizeof(Node));
    p->data = e;
    tail->next = p;
    p->next = NULL;
    return p;
}

// 指定位子插入数据
int insertNode(Node *L, int pos, ElemType e)
{
    Node *p = L;
    int i = 0;
    while (i < pos - 1)
    {
        p = p->next;
        i++;
        if (p == NULL)
        {
            return 0;
        }
    }

    Node *q = (Node *)malloc(sizeof(Node));
    q->data = e;
    q->next = p->next;
    p->next = q;
    return 1;
}

// 删除节点
int deleteNode(Node *L, int pos)
{
    Node *p = L;
    int i = 0;
    while (i < pos - 1)
    {
        p = p->next;
        i++;
        if (p == NULL)
        {
            return 0;
        }
    }

    if (p->next == NULL)
    {
        printf("要删除的位置错误\n");
        return 0;
    }
    // q指向要删除的节点
    Node *q = p->next;
    // 让要删除的节点的前驱指向要删除节点的后继
    p->next = q->next;
    // 释放要删除节点的内存
    free(q);
    return 1;
}

// 获取链表长度
int listLenth(Node *L)
{
    Node *p = L;
    int len = 0;
    while (p != NULL)
    {
        p = p->next;
        len++;
    }
    return len;
}

// 释放链表
void freeList(Node *L)
{
    Node *p = L->next;
    Node *q;

    while (p != NULL)
    {
        q = p->next;
        free(p);
        p = q;
    }
    L->next = NULL;
}

// 寻找倒数第k个节点 （双指针）
int findNodeFS(Node *L, int k)
{
    Node *fast = L->next;
    Node *slow = L->next;

    for (int i = 0; i < k; i++)
    {
        fast = fast->next;
    }

    while (fast != NULL)
    {
        fast = fast->next;
        slow = slow->next;
    }

    printf("倒数第%d个节点的值为: %d\n", k, slow->data);
    return 1;
}

//反转链表
Node* reverseList(Node* head)
{
    Node *first = NULL;
    Node *second = head->next;
    Node *third;

    while (second != NULL)
    {
        third = second->next;
        second->next = first;
        first = second;
        second = third;
    }
    Node *hd = initList();
    hd->next = first;

    return hd;
}

//删除链表中间节点
int delMiddleNode(Node *head)
{
    Node *fast = head->next;
    Node *slow = head;

    while (fast != NULL && fast->next != NULL)
    {
        fast = fast->next->next;
        slow = slow->next;
    }
    Node *q = slow->next;
    slow->next = q->next;
    free(q);
    return 1;
}

int main()
{
    // 创建链表list
    Node *list = initList();
    insertHead(list, 10);
    insertHead(list, 20);
    insertHead(list, 30);
    listNode(list);

    Node *tail = get_tail(list);
    tail = insertTail(tail, 40);
    tail = insertTail(tail, 50);
    tail = insertTail(tail, 60);
    listNode(list);

    insertNode(list, 2, 15);
    listNode(list);

    deleteNode(list, 2);
    listNode(list);

    findNodeFS(list, 3);
    
    printf("%d\n", listLenth(list));
    //freeList(list);
    //printf("%d\n", listLenth(list));

    Node *reverse = reverseList(list);
    listNode(reverse);

    delMiddleNode(reverse);
    listNode(reverse);
    return 0;
}