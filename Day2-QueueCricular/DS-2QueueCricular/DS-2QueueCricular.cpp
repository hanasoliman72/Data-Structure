#include <iostream>
#include "Queue.h"

using namespace std;

int main() {
	Queue q;
	q.EnQueue(10);
	q.EnQueue(20);
	q.EnQueue(30);
	q.EnQueue(40);
	q.EnQueue(50);

	int data, cnt = 0;
	q.DeQueue(data);
	q.DeQueue(data);

	q.EnQueue(5);
	cout << q.EnQueue(4) << "\n";
	cout << "IsFull? " << q.IsFull() << "\n";
	while (q.DeQueue(data)) {
		cout << cnt++ << " element: " << data << "\n";
	}
}