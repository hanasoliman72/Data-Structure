#pragma once
#include "Node.h"

class LinkedList;

struct ChunkResult {
	LinkedList* lists;
	int size;
};

class LinkedList {
private:
	Node* head;
	Node* tail;

	Node* GetNodeByData(int data);
	bool Remove(Node* node);
	bool InsertAfter(Node* newNode, Node* afterNode);
public:
	LinkedList();

	void AddNode(int data);
	bool DeleteNode(int data);
	bool Search(int data);
	void Display();
	int GetSize();

	void InsertAfter(int newData, int afterData);
	void InsertBefore(int newData, int beforeData);
	int GetDataByIndex(int idx);
	LinkedList* Reverse();
	void InPlaceReverse();

	LinkedList* Split(int data);
	ChunkResult Chunks(int size);

	void BubleSort();
	int BinarySearch(int data);
};

