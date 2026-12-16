#include "Queue.h"

Queue::Queue() {
	this->size = 5;
	this->items = new int[size];
	this->front = this->rear = -1;
}

bool Queue::IsEmpty() {
	return front == -1;
}

bool Queue::IsFull() {
	return (front == (rear + 1) || (front == 0 && rear == size - 1));
}

bool Queue::EnQueue(int data) {
	if (IsFull()) return false;
	if (front == -1) front++;
	rear = (rear + 1) % size;
	items[rear] = data;
	return true;
}

bool Queue::DeQueue(int& data) {
	if (IsEmpty()) return false;
	data = items[front];
	if (front == rear) {
		front = rear = -1;
	}
	else front = (front + 1) % size;
	return true;
}