#pragma once
#include "Node.h"

class Stack {
private:
	Node* top;

public:
	Stack();

	bool Push(int data);
	bool Pop(int& data);
	int Peek();
};