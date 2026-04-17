#include "Queue.h"

int main() {
	Queue q1(10, "Elysium");
	Queue q2(10, "K-7");

	q1.enqueue(101);
	q1.enqueue(102);

	q2.enqueue(201);
	q2.enqueue(202);
	q2.enqueue(203);

	q1.dequeue();
	q1.dequeue();
	q2.dequeue();

	q1.display();
	q2.display();

	int q1num = q1.getServedCount();
	int q2num = q2.getServedCount();

	if (q1num > q2num) {
		cout << "Station " << q1.getName() << " was used more." << endl;
	}
	else {
		cout << "Station " << q2.getName() << " was used more." << endl;
	}

	return 0;
}