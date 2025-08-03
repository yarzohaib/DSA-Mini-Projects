#include <iostream>
using namespace std;
struct minheap {
	int* harr;
	int capacity;
	int heapsize;
	minheap() {
		harr = 0;
		capacity = 0;
		heapsize = 0;
	}
	minheap(int capacity) {
		this->capacity = capacity;
		harr = new int[capacity];
		heapsize = 0;
	}
};
int parent(int i) {
	return (i - 1) / 2;
}
int left(int i) {
	return (2 * i + 1);
}
int right(int i) {
	return (2 * i + 2);
}
void swap(int* x, int* y) {
	int temp = *x;
	*x = *y;
	*y = temp;
}
void insertkey(struct minheap* mn, int k) {
	if (mn->heapsize == mn->capacity) {
		cout << "overflow" << endl;
		return;
	}
	mn->heapsize++;
	int i = mn->heapsize - 1;
	mn->harr[i] = k;
	while (i != 0 && mn->harr[parent(i)] > mn->harr[i]) {
		swap(&mn->harr[i], &mn->harr[parent(i)]);
		i = parent(i);
	}
}
void minheapify(struct minheap* mn, int i) {
	int l = left(i);
	int r = right(i);
	int smallest = i;
	if (l < mn->heapsize && mn->harr[l] < mn->harr[i]) {
		smallest = l;
	}
	if (r < mn->heapsize && mn->harr[r] < mn->harr[smallest]) {
		smallest = r;
	}
	if (smallest != i) {
		swap(&mn->harr[i], &mn->harr[smallest]);
		minheapify(mn, smallest);
	}


}
int deletekey(struct minheap* mn, int i, int newval) {
	mn->harr[i] = newval;
	while (i != 0 && mn->harr[parent(i)] > mn->harr[i]) {
		swap(&mn->harr[i], &mn->harr[parent(i)]);
		i = parent(i);
	}
	if (mn->heapsize == 0)
		return -1;
	if (mn->heapsize == 1)
	{
		mn->heapsize--;
		return mn->harr[0];
	}
	int root = mn->harr[0];
	mn->harr[0] = mn->harr[mn->heapsize - 1];
	mn->heapsize--;
	minheapify(mn, 0);
	return root;

}
int getmin(struct minheap* mn) {
	return mn->harr[0];
}
void printheap(minheap* m)
{
	for (int i = 0;i < m->heapsize;i++)
	{
		cout << m->harr[i] << " ";
	}
}

int main()
{
	minheap* m = new minheap(10);
	insertkey(m, 30);
	insertkey(m, 43);
	insertkey(m, 31);
	insertkey(m, 52);
	insertkey(m, 12);
	insertkey(m, 72);
	cout << getmin(m) << endl;
	printheap(m);
	return 0;
}