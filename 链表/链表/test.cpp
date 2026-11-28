#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#define NN 5
typedef struct node
{
	int data;
	struct node* next;
}node;

//遍历输出
void Print(node* L)
{
	node* p = L->next;
	while (p != NULL)
	{
		printf("%d ", p->data);
		p = p->next;
	}
	printf("\n");
}

//释放内存
void shifang(node* L)
{
	node* p = L->next;
	while (p != NULL)
	{
		node* q = p;
		p = p->next;
		free(q);
	}
	L->next = NULL;
}

//头插
void toucha(node* L, int n)
{
	node* q = (node*)malloc(sizeof(node));
	q->data = n;
	q->next = L->next;
	L->next = q;
}

//尾插
void weicha(node* L, int n)
{
	node* p = L;
	while (p->next != NULL)
	{
		p = p->next;
	}
	node* q = (node*)malloc(sizeof(node));
	q->data = n;
	q->next = NULL;
	p->next = q;
}

//指定删除
void shanchu(node* L, int pos)
{
	node* p = L;
	for (int i = 0; i < pos - 1; i++)
	{
		p = p->next;
		if (p == NULL)
			return;
	}
	if (p->next == NULL)
		printf("找的位置不存在\n");
	node* q = p->next;
	p->next = p->next->next;
	free(q);
}

//指定插入
void charu(node* L, int n, int pos)
{
	node* p = (node*)malloc(sizeof(node));
	p->data = n;
	node* q = L;
	for (int i = 0; i < pos - 1; i++)
	{
		q = q->next;
		if (q == NULL)
			return;
	}
	p->next = q->next;
	q->next = p;
}

//查找倒数第k个位置的值
void findnode(node* L, int pos)
{
	node* fast = L->next;
	node* slow = L->next;
	for (int i = 0; i < pos; i++)
	{
		fast = fast->next;
		if (fast == NULL)
			return;
	}
	while (fast != NULL)
	{
		slow = slow->next;
		fast = fast->next;
	}
	printf("%d", slow->data);
}

//保存N个整数，并且数据值小于N，将绝对值相同的值删除,
void removenode(node* L, int n)
{
	node* p = L;
	int* q = (int*)malloc(sizeof(int) * (n + 1));
	for (int i = 0; i < n + 1; i++)
		*(q + i) = 0;
	int index;
	while (p->next != NULL)
	{
		index = abs(p->next->data);
		if (*(q + index) == 0)
		{
			*(q + index) = 1;
			p = p->next;
		}
		else if (*(q + index) == 1)
		{
			node* tmp = p->next;
			p->next = tmp->next;
			free(tmp);
		}
	}
}

//翻转链表
node* reverse(node* L)
{
	node* first = NULL;
	node* second = L->next;

	while (second != NULL)
	{
		node* third = second->next;
		second->next = first;
		first = second;
		second = third;
	}
	node* LL = (node*)malloc(sizeof(node));
	LL->next = first;
	return LL;
}

int main()
{
	node head;
	head.next = NULL;
	node* L = &head;
	//初始化链表
	/*for (int i = 0; i < NN; i++)
	{
		node* p = (node*)malloc(sizeof(node));
		p->data = i;
		p->next = NULL;
		L->next = p;
		L = L->next;
	}*/
	L = &head;

	weicha(L, 1);
	weicha(L, 2);
	weicha(L, -1);
	weicha(L, 4);
	weicha(L, 2);

	node* revers = reverse(L);
	Print(revers);
	shifang(L);
	return 0;
}