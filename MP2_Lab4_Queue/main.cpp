#include "Queue.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
int main() {
	srand(time(0));
	Queue<int> queue(10);
	double p;
	double q;
	int n;
	int added = 0;
	int removed = 0;
	std::cout << "Enter p: ";
	std::cin >> p;
	std::cout << "Enter q: ";
	std::cin >> q;
	std::cout << "Enter number of iterations: ";
	std::cin >> n;
	if (n < 0) {
		std::cout << "Invalid number of iterations";
		return 1;
	}
	if (p < 0 || p > 1 || q < 0 || q > 1 || p + q > 1) {
		std::cout << "Invalid probabilities";
		return 1;
	}
	for (int i = 0; i < n; i++) {
		double r = (double)rand() / (RAND_MAX + 1.0);
		if (r < p) { 
			if (!queue.isFull()) {
				queue.push(3);
				added++;
			}
		}
		else if (r < p + q) { 
			if (!queue.isEmpty()) {
				queue.pop();
				removed++;
			}
		}

	}
	std::cout << "Added: " << added << std::endl;
	std::cout << "Removed: " << removed << std::endl;
	std::cout << "Current queue size: " << queue.getSize() << std::endl;
	std::cout << "Added - removed: " << added - removed << std::endl;
	return 0;
}