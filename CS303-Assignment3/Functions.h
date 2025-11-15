#pragma once
#include "LinkedListQ.h"
#include <iostream>
#include <vector>
using namespace std;

// Function to input integers into the queue
void IntegerInput(class LinkedListQ<int>& intQueue);
// Function to display the contents of the queue
void DisplayQueue(class LinkedListQ<int>& intQueue);

// Recursive function to perform linear search for the last occurrence of target
int LinearSearchLast(vector<int>& items, int& target, size_t pos);
//Displays the result of the linear search
void displayLinearSearch(vector<int>& items, int& target);

// Sorts the queue in ascending order using selection sort algorithm
// Made with the help of ChatGPT
void sortQueue(LinkedListQ<int>& q);

// void insertionSort(LinkedListQ<int>& intQueue);