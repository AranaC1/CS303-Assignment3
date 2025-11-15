#pragma once

#include <iostream>
using namespace std;

template <typename T>
struct Node {
	T data;
	Node* next;
	
};

template <typename T>
class LinkedListQ {
private:
	Node<T>* front;
	Node<T>* rear;
	int size;
public:

	LinkedListQ() { // Constructor
		front = nullptr;
		rear = nullptr;
		size = 0;
	}

	bool empty() const { // Check if queue is empty
		return size == 0;
	}

	int getSize() const {// Get current size
		return size;
	}

	T getFront() const { // Access front element
		if (empty()) {
			throw runtime_error("Queue is empty");
		}
		return front->data;
	}

	void push(T value) { // Add element to the back
		Node<T>* newNode = new Node<T>{ value, nullptr };
		if (empty()) {
			front = newNode;
			rear = newNode;
		}
		else {
			rear->next = newNode;
			rear = newNode;
		}
		size++;
	}
	void pop() { // Remove front element
		if (empty()) {
			throw runtime_error("Queue is empty");
		}

		Node<T>* temp = front;
		front = front->next;
		delete temp;
		size--;

		if (empty()) {
			rear = nullptr;
		}
	}
	void moveToBack() {// Move front element to the back
		if (size <= 1) {
			return; // No need to move if the queue has 0 or 1 element
		}
		T value = getFront();
		pop();
		push(value);
	}
};