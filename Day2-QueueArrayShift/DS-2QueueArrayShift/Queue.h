#pragma once
class Queue
{
private:
	int* items;
	int size;
	int front, rear;

public:
	Queue();

	bool EnQueue(int data);
	bool DeQueue(int& data);
	void Shift();
	bool IsEmpty();
	bool IsFull();
};

