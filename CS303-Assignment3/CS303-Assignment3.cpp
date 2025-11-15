// CS303-Assignment3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "LinkedListQ.h"
#include "Functions.h"

using namespace std;

int main()
{
	LinkedListQ<int> Queue;

	IntegerInput(Queue);
	DisplayQueue(Queue);

	cout << endl;
	vector<int> items = { 1, 2, 3, 2, 4, 2, 5, 2};
	cout << "Vector contents: ";
	for (const auto& item : items) {
		cout << item << " ";
	}
	cout << endl;
	int target;
	cout << "Enter an integer to search for: ";
	cin >> target;
	displayLinearSearch(items, target);

	
	sortQueue(Queue);

	return 0;

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
