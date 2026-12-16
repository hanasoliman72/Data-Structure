#include <iostream>
#include "Stack.h"

using namespace std;

int main() {
	Stack stack;
	stack.Push(10);
	stack.Push(20);
	stack.Push(30);

	cout << "Peek before pop: " << stack.Peek() << endl;

	int data, cnt = 0;
	while (stack.Pop(data)) {
		cout << cnt++ << " Popped element: " << data << endl;
	}
}
