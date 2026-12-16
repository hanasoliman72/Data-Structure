#include "Queue.h"

Queue::Queue() {
	this->front = nullptr;
	this->rear = nullptr;
}

bool Queue::EnQueue(int data) {
	Node* newNode = new Node(data);
	if (!front) {
		front = rear = newNode;
	}
	else {
		rear->next = newNode;
		rear = newNode;
	}
	return true;
}

bool Queue::DeQueue(int& data) {
	if (!front) return false;
	data = front->data;

	Node* temp = front;
	front = front->next;
	delete temp;
	return true;
}