#include <bits/stdc++.h>
using namespace std;

#define max 100
struct Element
{
	char data;
	int priority;	
};
struct PriorityQueue
{
	Element arr[max];
	int size;	
};
//a) Thao tac them vao
//Them mot phan tu vao cuoi hang doi
//Dung thao tac siftUp de chinh hang doi vua them thanh Heap
//Thao tac siftUp thuc hien chinh mot cay nhi phan day du ma bo phan tu cuoi di la Heap
void siftUp(PriorityQueue *q)
{
	int i, p; Element tmp;
	i = q->size - 1;
	while(i > 0)
	{
		p = (i - 1) / 2;
		if (q->arr[p].priority < q->arr[i].priority)
		{
			tmp = q->arr[p];
			q->arr[p] = q->arr[i];
			q->arr[i] = tmp;
			i = p;
		}
		else 
			return;
	}
}
void add(PriorityQueue *q, Element x)
{
	q->arr[q->size] = x;
	q->size++;
	siftUp(q);
}
//b) Thao tac lay ra:
//Lay ra phan tu o dinh Heap
//Dua phan tu cuoi cua hang doi len dau
//Dung siftDown de hieu chinh hang doi sau khi lay ra thanh Heap
void siftDown(PriorityQueue *q)
{
	int p = 0, i = 2*p + 1;
	while (i < q->size);
	{
		if (i + 1 < q->size && q->arr[i].priority < q->arr[i + 1].priority)
			i = i + 1;
		if (q->arr[p].priority < q->arr[i].priority)
		{
			Element tmp = q->arr[p];
			q->arr[p] = q->arr[i];
			q->arr[i] = tmp;
			p = i;
			i = 2*p + 1;
		}
		else 
			return;
	}
}
Element remove(PriorityQueue *q)
{
	int n; Element x;
	n = q->size;
	x = q->arr[0];
	q->arr[0] = q->arr[n - 1];
	q->size--;
	siftDown(q);
	return x;
}
//c) Kiem tra mot hang doi uu tien co rong khong?
bool isEmpty(PriorityQueue q)
{
	return q.size == 0;
}
//d) Tra ve phan tu dau tien cua hang doi uu tien, khong lay ra khoi hang doi
Element top(PriorityQueue q)
{
	return q.arr[0];
}
int main()
{
	PriorityQueue q; Element x;
	q.size = 0; 
	add(&q, {'A', 3});
	add(&q, {'B', 4});
	add(&q, {'C', 5});
	x = remove(&q);
	cout << x.data << " " << x.priority << endl;
	x = remove(&q);
	cout << x.data << " " << x.priority << endl;
	cout << isEmpty(q) << endl;
	cout << top(q).data << endl;
	return 0;
}