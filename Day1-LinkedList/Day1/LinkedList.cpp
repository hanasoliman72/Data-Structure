#include "LinkedList.h"
#include <iostream>

using namespace std;

LinkedList::LinkedList() {
	this->head = nullptr;
	this->tail = nullptr;
}

Node* LinkedList::GetNodeByData(int data) {
	Node* cur = this->head;
	while (cur != nullptr) {
		if (cur->data == data) return cur;
		cur = cur->next;
	}
	return nullptr;
}

bool LinkedList::Remove(Node* node) {
	if (node == nullptr) {
		return false;
	}
	if (node == head) {
		head = node->next;
	}
	if (node == tail) {
		tail = node->prev;
	}
	if (node->prev) {
		node->prev->next = node->next;
	}
	if (node->next) {
		node->next->prev = node->prev;
	}
	return true;
}

bool LinkedList::InsertAfter(Node* newNode, Node* afterNode) {
	if (afterNode == nullptr) return false;

	newNode->prev = afterNode;
	if (afterNode->next) {
		afterNode->next->prev = newNode;
	}
	newNode->next = afterNode->next;
	afterNode->next = newNode;

	if (afterNode == tail)
		tail = newNode;
	return true;
}

void LinkedList::AddNode(int data) {
	Node* newNode = new Node(data);
	if (head == nullptr) {
		head = tail = newNode;
		return;
	}
	tail->next = newNode;
	newNode->prev = this->tail;
	tail = newNode;
}

bool LinkedList::DeleteNode(int data) {
	Node* node = GetNodeByData(data);
	if (node == nullptr) {
		return false;
	}
	if (node == head) {
		head = node->next;
	}
	if (node == tail) {
		tail = node->prev;
	}
	if (node->prev) {
		node->prev->next = node->next;
	}
	if (node->next) {
		node->next->prev = node->prev;
	}
	delete node;
	return true;
}

bool LinkedList::Search(int data) {
	return GetNodeByData(data) != nullptr;
}

void LinkedList::Display() {
	Node* cur = head;
	while (cur != nullptr) {
		cout << cur->data << " ";
		cur = cur->next;
	}
	cout << "\n";
}

int LinkedList::GetSize() {
	int sz = 0;
	Node* curr = head;
	while (curr != nullptr) {
		curr = curr->next;
		sz++;
	}
	return sz;
}

void LinkedList::InsertAfter(int newData, int afterData) {
	Node* afterNode = GetNodeByData(afterData);
	if (afterNode == nullptr) return;

	Node* newNode = new Node(newData);
	InsertAfter(newNode, afterNode);
}

void LinkedList::InsertBefore(int newData, int beforeData) {
	Node* beforeNode = GetNodeByData(beforeData);
	if (beforeNode == nullptr) return;

	Node* newNode = new Node(newData);

	newNode->next = beforeNode;
	newNode->prev = beforeNode->prev;
	if (beforeNode->prev) {
		beforeNode->prev->next = newNode;
	}
	beforeNode->prev = newNode;

	if (beforeNode == head)
		head = newNode;
}

int LinkedList::GetDataByIndex(int idx) {
	if (idx < 0) return -1;

	int cnt = 0;
	Node* cur = head;
	while (cur != nullptr) {
		if (cnt == idx) return cur->data;
		cur = cur->next;
		cnt++;
	}
	return -1;
}

LinkedList* LinkedList::Reverse() {
	LinkedList* reversedList = new LinkedList();
	Node* curr = tail;
	while (curr != nullptr) {
		reversedList->AddNode(curr->data);
		curr = curr->prev;
	}
	return reversedList;
}

void LinkedList::InPlaceReverse() {
	Node* curr = head;
	Node* temp = nullptr;
	tail = head;
	while (curr != nullptr) {
		temp = curr->prev;
		curr->prev = curr->next;
		curr->next = temp;
		curr = curr->prev;
	}
	if (temp) {
		head = temp->prev;
	}
}

LinkedList* LinkedList::Split(int data) {
	LinkedList* lists = new LinkedList[2];
	Node* curr = head;

	while (curr != nullptr) {
		lists[0].AddNode(curr->data);
		if (curr->data == data) {
			curr = curr->next;
			break;
		}
		curr = curr->next;
	}
	while (curr != nullptr) {
		lists[1].AddNode(curr->data);
		curr = curr->next;
	}
	return lists;
}

ChunkResult LinkedList::Chunks(int size) {
	if (size <= 0) return { nullptr , 0 };

	int sz = GetSize();

	int cnt = sz / size;
	cnt += (sz % size ? 1 : 0);
	LinkedList* lists = new LinkedList[cnt];

	Node* curr = head;
	int idx = 0;
	while (curr != nullptr) {
		lists[idx / size].AddNode(curr->data);
		curr = curr->next;
		idx++;
	}
	return { lists, cnt };
}

void LinkedList::BubleSort() {
	int sz = GetSize();
	if (sz <= 1) return;

	bool sorted;
	int cnt = 0;
	do {
		Node* previous = head;
		Node* curr = head->next;
		sorted = true;
		int j = 0;
		while (curr != nullptr && j < sz - cnt - 1) {
			if (previous->data > curr->data) {
				// SWAP
				Remove(previous);
				InsertAfter(previous, curr);
				swap(previous, curr);
				sorted = false;
				j++;
			}
			curr = curr->next;
			previous = previous->next;
		}
		cnt++;
	} while (!sorted && cnt < sz - 1);
}

int LinkedList::BinarySearch(int data) {
	int sz = GetSize();
	int l = 0, r = sz - 1;
	while (l <= r) {
		int mid = l + (r - l) / 2;
		int curr = GetDataByIndex(mid);
		if (data == curr) return mid;
		if (data < curr) r = mid - 1;
		else l = mid + 1;
	}
	return -1;
}