#include<iostream>
using namespace std;

typedef struct Treenode
{
	char data;
	Treenode* lchild;
	Treenode* rchild;
}Treenode;

typedef Treenode* Bitree;
//1.  理解利用先序实现二叉链表的创建的算法，建立图(c)二叉树；

//建立二叉树
void CreateTree(Bitree* T)
{
	char c;
	cin >> c;
	if (c == '#')
	{
		*T = NULL;
		return;
	}
	else {
		*T = new Treenode();
		(*T)->data = c;
		CreateTree(&(*T)->lchild);
		CreateTree(&(*T)->rchild);
	}
}

//前序遍历
void Preorder(Bitree T)
{
	if (T == NULL)
		return;
	else {
		cout << T->data;
		Preorder(T->lchild);
		Preorder(T->rchild);
	}
}

//中序遍历
void Midorder(Bitree T)
{
	if (T == NULL)
		return;
	else {
		Preorder(T->lchild);
		cout << T->data;
		Preorder(T->rchild);
	}
}

//后序遍历
void Behindorder(Bitree T)
{
	if (T == NULL)
		return;
	else {
		cout << T->data;
		Preorder(T->rchild);
		Preorder(T->lchild);
	}
}

//计算叶子节点
int Countleaf(Bitree T)
{
	if (T == NULL)
		return 0;
	if (T->lchild == NULL && T->rchild == NULL)
		return 1;
	return Countleaf(T->lchild) + Countleaf(T->rchild);
}


int main()
{
	Bitree T = NULL;
	CreateTree(&T);
	Preorder(T);
	cout << endl;
	Midorder(T);
	cout << endl;
	Behindorder(T);
	cout << endl;
	cout << Countleaf(T) << endl;
	return 0;
}