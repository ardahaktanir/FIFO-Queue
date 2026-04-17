#pragma once
#include <iostream>
using namespace std;

class Queue {
private:
	int* arr;
	int front, rear, capacity, servedCount;
	string name;
	int size = 0;
public:
	Queue(int c, string n);

	bool isFull() const;
		
	bool isEmpty() const;

	void enqueue(int num);

	void dequeue();

	void display();

	int getServedCount();

	string getName();
};
