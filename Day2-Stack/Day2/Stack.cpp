#include "Stack.h"

Stack::Stack() {
	this->top = nullptr;
}

bool Stack::Push(int data) {
	Node* newNode = new Node(data);
	if (top) {
		newNode->prev = top;
	}
	top = newNode;
	return true;
}

bool Stack::Pop(int& data) {
	if (top == nullptr) return false;

	Node* temp = top;
	data = temp->data;
	top = top->prev;
	delete temp;
	return true;
}

int Stack::Peek() {
	if (top == nullptr) return -1;
	return top->data;
}