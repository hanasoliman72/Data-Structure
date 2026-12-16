#include <iostream>
#include "LinkedList.h"

using namespace std;

int main() {
	LinkedList* l = new LinkedList();
	l->AddNode(1);
	l->AddNode(2);
	l->AddNode(4);
	l->AddNode(3);
	l->AddNode(5);
	l->AddNode(6);

	l->Display();

	l->BubleSort();

	cout << "After Sort: ";
	l->Display();

	cout << "Search For 4: " << l->BinarySearch(4) << "\n";
	cout << "Search For 10: " << l->BinarySearch(10) << "\n";

	cout << "\n----------------------------------\n\n";

    l->DeleteNode(1);
	cout << "After deleting the head: ";
    l->Display();

	cout << "\n----------------------------------\n\n";

    l->DeleteNode(6);
    cout << "After deleting the tail: ";
    l->Display();

	cout << "\n----------------------------------\n\n";

	l->DeleteNode(3);
	cout << "After deleting a middle node: ";
	l->Display();

	cout << "\n----------------------------------\n\n";

	cout << "Searching for 4: " << (l->Search(4) ? "Found" : "Not Found") << endl;

	cout << "\n----------------------------------\n\n";

	cout << "Inserting 10 after 4: ";
	l->InsertAfter(10, 4);
	l->Display();

	cout << "\n----------------------------------\n\n";

	cout << "Inserting 20 before 2: ";
	l->InsertBefore(20, 2);
	l->Display();

	cout << "\n----------------------------------\n\n";

	cout << "Reversing the list: ";
	LinkedList* reversedList = l->Reverse();
	reversedList->Display();

	cout << "\n----------------------------------\n\n";

	cout << "Getting data by index 3 (0 based): " << l->GetDataByIndex(3) << endl;
	
	cout << "\n----------------------------------\n\n";

	cout << "In-place reversing the list: ";
	l->InPlaceReverse();
	l->Display();

	cout << "\n----------------------------------\n\n";

	cout << "Splitting the list at 4: ";
	LinkedList* splitList = l->Split(4);
	splitList[0].Display();
	cout << "Second part of the split list: ";
	splitList[1].Display();

	cout << "\n----------------------------------\n\n";

	cout << "Chunks with size 3:\n";
	ChunkResult res = l->Chunks(3);
	for (int i = 0; i < res.size; i++) {
		res.lists[i].Display();
		cout << "\n";
	}
}
