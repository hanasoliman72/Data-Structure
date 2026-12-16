#include "Queue.h"

Queue::Queue() {
	this->size = 5;
	this->items = new int[size];
	this->front = this->rear = -1;
}

bool Queue::IsEmpty() {
	return (front == -1 || front > rear);
}

bool Queue::IsFull() {
	return (front == 0 && rear == size - 1);
}

void Queue::Shift() {
	int idx = 0;
	for (int i = front; i <= rear; i++,idx++) {
		items[idx] = items[i];
	}
	front = 0;
	rear = idx - 1;
}

bool Queue::EnQueue(int data) {
	if (IsFull()) return false;

	if (rear == size - 1) Shift();
	if (front == -1) front++;
	rear++;
	items[rear] = data;
	return true;
}

bool Queue::DeQueue(int& data) {
	if (IsEmpty()) return false;

	data = items[front];
	front++;
}