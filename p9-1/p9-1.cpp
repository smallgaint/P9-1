#include <iostream>

using namespace std;

int main() {
	int array[10];
	int tmp;

	srand(time(0));
	for (int i = 0; i < 10; i++) {
		do {
			tmp = rand() % 10000;
		} while (tmp < 1000);
		array[i] = tmp;
	}

	cout << "The random integers:";
	for (int i : array) {
		cout << " " << i;
	}
	cout << endl;

	cout << "Even indices:";
	for (int i = 0; i < 10; i += 2) {
		cout << " " << array[i];
	}
	cout << endl;

	cout << "Even values:";
	for (int i : array) {
		if (i % 2 == 0) {
			cout << " " << i;
		}
	}
	cout << endl;

	cout << "Reversed order:";
	for (int i = 9; i >= 0; i--) {
		cout << " " << array[i];
	}
	cout << endl;

	cout << "First and last: " << array[0] << " " << array[9] << endl;
	
	return 0;
}