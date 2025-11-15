#include "LinkedListQ.h"
#include "Functions.h"
void IntegerInput(LinkedListQ<int>& intQueue) {
	int value;
	cout << "Enter 10 integers:" << endl;

	for (int i = 0; i < 10; ++i) {
		cout << "Enter integer " << (i + 1) << ": ";
		cin >> value;
		intQueue.push(value);
	}
}

void DisplayQueue(LinkedListQ<int>& intQueue) {
	cout << "Queue contents: ";
	int size = intQueue.getSize();
	for (int i = 0; i < size; ++i) {
		int frontValue = intQueue.getFront();
		cout << frontValue << " ";
		intQueue.moveToBack();
	}
	cout << endl;
	cout << "Front of the queue: " << intQueue.getFront() << endl;
	intQueue.moveToBack();
	cout << "Front after moving to back : " << intQueue.getFront() << endl;

	cout << "Queue contents: ";
	for (int i = 0; i < size; ++i) {
		int frontValue = intQueue.getFront();
		cout << frontValue << " ";
		intQueue.moveToBack();
	}
	cout << endl;
}


int LinearSearchLast(vector<int>& items, int& target, size_t pos) {
	if (pos == items.size())
		return -1;

	int result = LinearSearchLast(items, target, pos + 1);

	if (result != -1)
		return result;
	if (items[pos] == target)
		return pos;

	return -1;

}


void displayLinearSearch(vector<int>& items, int& target) {
	

	int index = LinearSearchLast(items, target, 0);
	if (index != -1)
		cout << "Last occurrence of " << target << " found at index: " << index << endl;
	else
		cout << target << " not found in the list." << endl;
}


void sortQueue(LinkedListQ<int>& q) {
	int n = q.getSize();
	if (n <= 1) return;

	for (int i = 0; i < n; i++) {
		int minVal = INT_MAX;
		int minIndex = -1;

		// Step 1: Find minimum element index in the queue (unsorted part)
		for (int j = 0; j < n; j++) {
			int val = q.getFront();
			q.pop();
			q.push(val);

			// only check unsorted region
			if (j < n - i && val < minVal) {
				minVal = val;
				minIndex = j;
			}
		}

		// Step 2: Move minimum element to the back
		for (int j = 0; j < n; j++) {
			int val = q.getFront();
			q.pop();

			if (j == minIndex)
				continue; // skip the min element

			q.push(val);
		}

		// Step 3: push the minimum element last
		q.push(minVal);
	}
	cout << endl;
	cout << "Queue contents after being sorted: ";
	int size = q.getSize();
	for (int i = 0; i < size; ++i) {
		int frontValue = q.getFront();
		cout << frontValue << " ";
		q.moveToBack();
	}
	cout << endl;
}

/*
void insertionSort(LinkedListQ<int>& intQueue) {
	int n = intQueue.getSize();

	for (int i = 1; i < n; i++) {

		for (int r = 0; r < n - i; r++)
			intQueue.moveToBack();

		int key = intQueue.getFront();
		intQueue.pop();

		bool inserted = false;

		for (int j = 0; j < i; j++) {
			int val = intQueue.getFront();
			intQueue.pop();

			if (!inserted && key < val) {
				intQueue.push(key);
				inserted = true;
			}
			intQueue.push(val);
		}
		if (!inserted) {
			intQueue.push(key);
		}

		for (int r = 0; r < n - i - 1; r++)
			intQueue.moveToBack();
	}

	cout << "Queue contents: ";
	int size = intQueue.getSize();
	for (int i = 0; i < size; ++i) {
		int frontValue = intQueue.getFront();
		cout << frontValue << " ";
		intQueue.moveToBack();
	}
	cout << endl;
}
*/