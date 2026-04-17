#include "Queue.h"

Queue::Queue(int c, string n) : capacity(c), name(n), front(0), rear(0), servedCount(0) {
	arr = new int[capacity];
}

bool Queue::isFull() const {
	return size >= capacity;
}

bool Queue::isEmpty() const {
	return size == 0;
}

void Queue::enqueue(int num) {
	if (isFull()) {
		cout << "It is full!!!" << endl;
		return;
	}
	arr[size] = num;

	if (front == 0) {
		front = rear = num;

	}
	else {
		rear = num;
	}
	cout << "Spacecraft " << num << " added to Station " << name << endl;
	size++;
}

void Queue::dequeue() {
	if (isEmpty()) {
		cout << "Empty!!!!!" << endl;
		return;
	}

	else {
		cout << "Station " << name << " docking spacecraft: " << front << endl;
		arr++;
		front = *arr;
	}
	size--;
	servedCount++;
}

void Queue::display() {

	if (isEmpty()) {
		cout << "Station " << name << " queue is empty." << endl;
		return;
	}

	cout << "Station " << name << " Queue: ";
	for (int i = 0; i < size; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;
}

int Queue::getServedCount() {
	return servedCount;
}

string Queue::getName() {
	return name;
}
