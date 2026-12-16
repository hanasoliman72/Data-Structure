#include "Node.h"

#pragma once
class Queue {
private:
	Node* front;
	Node* rear;

public:
	Queue();

	bool EnQueue(int data);
	bool DeQueue(int& data);
};

