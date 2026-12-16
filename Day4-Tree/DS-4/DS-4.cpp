#include <iostream>
#include "Tree.h"

using namespace std;

int main() {
	Tree tree;
	tree.Add(50);
	tree.Add(40);
	tree.Add(45);
	tree.Add(30);
	tree.Add(48);
	tree.Add(60);
	tree.Traverse();
	cout << "\n\n";
	cout << "Max depth: " << tree.GetMaxDepth() << "\n";
}
