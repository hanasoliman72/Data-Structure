#include <iostream>
#include "Queue.h"

using namespace std;

int main() {
	Queue q;
	q.EnQueue(10);
	q.EnQueue(20);
	q.EnQueue(30);

	int data,cnt = 0;
	while (q.DeQueue(data)) {
		cout << cnt++ << " element: " << data << "\n";
	}
}